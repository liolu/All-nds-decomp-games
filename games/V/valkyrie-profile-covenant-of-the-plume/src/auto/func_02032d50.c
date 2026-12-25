/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Node02032D50 {
    struct Node02032D50 *prev;
    struct Node02032D50 *next;
    s32 idx;
} Node02032D50;

typedef struct {
    u8 unk_00[0x8];
    Node02032D50 *buckets[1];
} Table02032D50;

extern u8 data_02098628;
void func_02032ed4(Table02032D50 *arg0, Node02032D50 *arg1);
void func_02032f0c(Table02032D50 *arg0);
void func_0202ce80(s32 arg0, void *arg1);

void func_02032d50(Table02032D50 *arg0, Node02032D50 *arg1, s32 *arg2) {
    s32 result;
    s32 idx;
    Node02032D50 *cur;
    Node02032D50 *head;

    result = 0;
    *arg2  = 0;
    idx    = arg1->idx;
    func_02032ed4(arg0, arg1);
    cur = arg0->buckets[idx];
    if (cur != NULL) {
        do {
            if (cur == arg1) {
                func_0202ce80(0, &data_02098628);
                result = -1;
                break;
            }
            cur = cur->next;
        } while (cur != NULL);
    }
    if (result == 0) {
        head = arg0->buckets[idx];
        if (head != NULL) {
            arg1->next = head;
            head->prev = arg1;
        }
        arg0->buckets[idx] = arg1;
    }
    func_02032f0c(arg0);
    if (result != 0) {
        *arg2 = result;
    }
}
