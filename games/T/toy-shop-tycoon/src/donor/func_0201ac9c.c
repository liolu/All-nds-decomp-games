/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201a8ac from atama-de-do-kotencotenco/src/donor/func_0201a8ac.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
struct Node72 {
    struct Node72 *next;
    void (*fn)(void *object, int v);
    void *object;
};
extern struct Node72 *data_02084fc0;
void func_0201ac9c(void) {
    struct Node72 *head = data_02084fc0;
    if (head == 0) {
        return;
    }
    do {
        data_02084fc0 = head->next;
        head->fn(head->object, -1);
        head = data_02084fc0;
    } while (head != 0);
}
