/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 used;
    s8 stat;
    s8 lock;
    u8 unk_03[0x25];
    void *sj;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} Obj;

void func_020e6dc0(char *);
void func_020e0c24(void *);
void func_020e6a2c(Obj *);

void func_020e68d4(Obj *obj) {
    if (obj == 0) {
        func_020e6dc0(data_02130e7c);
        return;
    }
    if (obj->stat == 0) {
        return;
    }
    obj->stat = 0;
    if (obj->sj != 0 && obj->lock == 1) {
        func_020e0c24(obj->sj);
        obj->lock = 0;
    }
    obj->unk2C = 0;
    func_020e6a2c(obj);
    obj->unk34 = 0;
}
