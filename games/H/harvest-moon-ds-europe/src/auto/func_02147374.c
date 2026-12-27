/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

struct Node72 {
    struct Node72 *next;
    void (*fn)(void *object, int v);
    void *object;
};
extern struct Node72 *data_022c206c;

/* func_021424e8 from https://github.com/RonyxDumb/mkds src/arm9/021424e8_func_021424e8.c (license: none), reused by
 * tools/donor_match.py */
void func_02147374(void) {
    struct Node72 *head = data_022c206c;
    if (head == 0) {
        return;
    }
    do {
        data_022c206c = head->next;
        head->fn(head->object, -1);
        head = data_022c206c;
    } while (head != 0);
}
