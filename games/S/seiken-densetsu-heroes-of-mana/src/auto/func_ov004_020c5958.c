#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x34 - 4];
    s32 n;
    s32 *arr;
} T;
extern u8 data_ov004_020ca868[];
void func_ov004_020c5a28(T *, s32);
void func_02031ac0(void *);
void func_ov004_020c563c(void *);
void func_ov004_020c4fcc(void *);

T *func_ov004_020c5958(T *t) {
    s32 i;
    t->vt = data_ov004_020ca868;
    for (i = 0; i < t->n; i++) {
        func_ov004_020c5a28(t, t->arr[i]);
    }
    func_02031ac0(t->arr);
    func_ov004_020c563c((u8 *) t + 0x28);
    func_ov004_020c4fcc((u8 *) t + 4);
    return t;
}
