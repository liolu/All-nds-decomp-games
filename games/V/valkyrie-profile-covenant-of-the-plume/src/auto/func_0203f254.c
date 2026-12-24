/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Work {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int used;
    /* 0x08 */ const char *name;
    /* 0x0C */ int unk_0C[4];
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28[4];
    /* 0x38 */ void (*callback)(void);
    /* 0x3C */ struct Work *callbackArg;
    /* 0x40 */ int unk_40;
    /* 0x44 */ int unk_44;
} Work;

void func_0203f0fc(void);
void func_0203f480(Work *work);
extern Work data_020b59c8[];
extern int data_0209a268[];
extern const char data_02094c0c[];

/* CRI: takes a free work slot, NULL when all are in use. */
Work *func_0203f254(int arg0, int arg1, int arg2) {
    Work *work;
    int i;

    for (i = 0; i < 24; i++) {
        if (data_020b59c8[i].used == 0) {
            break;
        }
    }
    if (i == 24) {
        work = NULL;
    } else {
        work              = &data_020b59c8[i];
        work->used        = 1;
        work->vtable      = data_0209a268;
        work->unk_1C      = arg0;
        work->unk_20      = arg1;
        work->unk_24      = arg2;
        work->name        = data_02094c0c;
        work->callback    = func_0203f0fc;
        work->callbackArg = work;
        work->unk_40      = 0;
        work->unk_44      = 0;
        func_0203f480(work);
    }
    return work;
}
