/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0202ce80();
extern M2C_UNK data_020976e8;
extern M2C_UNK data_02097720;

typedef struct Link {
    struct Link *prev;
    struct Link *next;
} Link;

void func_0202f3f0(Link *list, Link *node) {
    Link *tail;

    tail = list->next;
    if (tail != 0) {
        if (node->prev != 0 || node->next != 0) {
            func_0202ce80(0, &data_02097720);
            for (;;) {
            }
        }
        node->prev = tail;
        node->next = tail->next;
        tail->next = node;
        list->next = node;
        return;
    }
    list->next = node;
    if (list->prev != 0) {
        func_0202ce80(0, &data_020976e8);
        for (;;) {
        }
    }
    list->prev = node;
}
