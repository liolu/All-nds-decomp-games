/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Work {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int used;
    /* 0x08 */ const char *name;
    /* 0x0C */ int unk_0C[2];
    /* 0x14 */ int unk_14;
    /* 0x18 */ int unk_18;
    /* 0x1C */ void (*callback)(void);
    /* 0x20 */ struct Work *callbackArg;
} Work;

void func_0203fd74(void);
void func_020400f0(Work *work);
extern Work data_020b608c[];
extern int data_0209a6dc[];
extern const char data_02094c28[];

/* CRI: takes a free work slot, NULL when all are in use. */
Work *func_0203fed4(int arg0, int arg1) {
    Work *work;
    int i;

    for (i = 0; i < 6; i++) {
        if (data_020b608c[i].used == 0) {
            break;
        }
    }
    if (i == 6) {
        return NULL;
    }
    work              = &data_020b608c[i];
    work->used        = 1;
    work->vtable      = data_0209a6dc;
    work->unk_14      = arg0;
    work->unk_18      = arg1;
    work->name        = data_02094c28;
    work->callback    = func_0203fd74;
    work->callbackArg = work;
    func_020400f0(work);
    return work;
}
