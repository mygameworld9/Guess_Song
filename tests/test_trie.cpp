#include <QtTest>
#include "../trie.h"

class TestTrie : public QObject
{
    Q_OBJECT

private slots:
    void testInsert();
    void testSuggest();
    void testSuggestWithNoMatch();
    void testSuggestWithPrefixAsWord();
    void testSuggestWithEmptyPrefix();
};

void TestTrie::testInsert()
{
    Trie trie;
    trie.insert("apple");
    trie.insert("apply");
    QCOMPARE(trie.suggest("app").size(), 2);
}

void TestTrie::testSuggest()
{
    Trie trie;
    trie.insert("apple");
    trie.insert("apply");
    trie.insert("apricot");
    trie.insert("banana");

    QVector<QString> suggestions = trie.suggest("app");
    QVector<QString> expected = {"apple", "apply"};
    QCOMPARE(suggestions.toVector(), expected.toVector());
}

void TestTrie::testSuggestWithNoMatch()
{
    Trie trie;
    trie.insert("apple");
    trie.insert("banana");

    QVector<QString> suggestions = trie.suggest("z");
    QVERIFY(suggestions.isEmpty());
}

void TestTrie::testSuggestWithPrefixAsWord()
{
    Trie trie;
    trie.insert("app");
    trie.insert("apple");

    QVector<QString> suggestions = trie.suggest("app");
    QVector<QString> expected = {"app", "apple"};
    QCOMPARE(suggestions.toVector(), expected.toVector());
}

void TestTrie::testSuggestWithEmptyPrefix()
{
    Trie trie;
    trie.insert("apple");
    trie.insert("banana");

    QVector<QString> suggestions = trie.suggest("");
    QVector<QString> expected = {"apple", "banana"};
    QCOMPARE(suggestions.toVector(), expected.toVector());
}

QTEST_APPLESS_MAIN(TestTrie)

#include "test_trie.moc"
