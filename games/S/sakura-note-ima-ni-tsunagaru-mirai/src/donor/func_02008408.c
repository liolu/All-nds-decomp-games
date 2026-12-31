/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201a8ac from atama-de-do-kotencotenco/src/donor/func_0201a8ac.c (same code in another game of this workspace), reused by tools/donor_match.py */
struct Node72 {
    struct Node72 *next;
    void (*fn)(void *object, int v);
    void *object;
};
extern struct Node72 *data_020a5e0c;
void func_02008408(void) {
    struct Node72 *head = data_020a5e0c;
    if (head == 0) {
        return;
    }
    do {
        data_020a5e0c = head->next;
        head->fn(head->object, -1);
        head = data_020a5e0c;
    } while (head != 0);
}
