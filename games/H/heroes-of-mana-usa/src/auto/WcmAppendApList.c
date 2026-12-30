/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *WCMi_GetSystemWork();

void WcmAppendApList(void *entry) {
    void *work;
    void *list;
    void *workHi;
    void *prevTail;
    void *prev;
    void *next;
    void *node;

    work   = WCMi_GetSystemWork();
    workHi = work + 0x2000;
    list   = M2C_FIELD(work, void **, 0x2270);
    if (entry == NULL) {
        return;
    }
    if (list == NULL) {
        return;
    }
    if ((u32) M2C_FIELD(workHi, u32 *, 0x274) <= 0xCU) {
        return;
    }
    node = M2C_FIELD(list, void **, 4);
    if (node != NULL) {
    loop_7:
        if (node == entry) {
            prev = M2C_FIELD(node, void **, 8);
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xC) = (void *) M2C_FIELD(node, void **, 0xC);
            } else {
                M2C_FIELD(list, void **, 4) = (void *) M2C_FIELD(node, void **, 0xC);
            }
            next = M2C_FIELD(node, void **, 0xC);
            if (next != NULL) {
                M2C_FIELD(next, void **, 8) = (void *) M2C_FIELD(node, void **, 8);
            } else {
                M2C_FIELD(list, void **, 8) = (void *) M2C_FIELD(node, void **, 8);
            }
        } else {
            node = M2C_FIELD(node, void **, 0xC);
            if (node != NULL) {
                goto loop_7;
            }
        }
    }
    M2C_FIELD(entry, s32 *, 0xC) = 0;
    M2C_FIELD(entry, void **, 8) = (void *) M2C_FIELD(list, void **, 8);
    M2C_FIELD(list, void **, 8)  = entry;
    prevTail                     = M2C_FIELD(entry, void **, 8);
    if (prevTail != NULL) {
        M2C_FIELD(prevTail, void **, 0xC) = entry;
    } else {
        M2C_FIELD(list, void **, 4) = entry;
    }
    if (node == NULL) {
        M2C_FIELD(entry, s32 *, 4) = M2C_FIELD(list, s32 *, 0);
        M2C_FIELD(list, s32 *, 0) += 1;
    }
}
