/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0214ee64 from harvest-moon-ds/src/auto/func_0214ee64.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
struct Node72 {
    struct Node72 *next;
    void (*fn)(void *object, int v);
    void *object;
};
extern struct Node72 *data_020f3080;
void func_0203a8d4(void) {
    struct Node72 *head = data_020f3080;
    if (head == 0) {
        return;
    }
    do {
        data_020f3080 = head->next;
        head->fn(head->object, -1);
        head = data_020f3080;
    } while (head != 0);
}
