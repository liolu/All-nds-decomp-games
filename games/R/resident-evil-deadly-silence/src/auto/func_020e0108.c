/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 unk0;
    void *unk4;
    u8 unk_08[0xA4];
} Obj;

void func_020dc53c(void *);
void func_020dd47c(void);
void func_020dd470(void);
void *func_0211035c(void *, s32, u32);

void func_020e0108(Obj *obj) {
    void *p;

    if (obj == 0) {
        return;
    }
    p = obj->unk4;
    if (p != 0) {
        obj->unk4 = 0;
        func_020dc53c(p);
    }
    func_020dd47c();
    func_0211035c(obj, 0, sizeof(Obj));
    func_020dd470();
}
