/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
    u8 unk_14[0x30];
    u32 unk_44;
} Obj;

typedef s32 (*drv_fn)(void *, s32, s32, s32);

s32 func_021054ac(void);
void func_021054c0(s32 s);
void func_02103b00(void *p);

void func_02108944(Unk1 *obj, s32 arg1, s32 arg2) {
    Obj *dev;
    s32 res;
    s32 irq;

    dev         = (Obj *) (*(u8 **) (u8 *) obj);
    dev->unk_10 = dev->unk_10 | 0x200;
    res         = ((drv_fn) dev->unk_44)((u8 *) dev, arg1, obj->unk_04, arg2);
    switch (res) {
        case 0:
        case 1:
            dev->unk_10 = dev->unk_10 & ~0x200;
            break;
        case 6:
            irq = func_021054ac();
            while (dev->unk_10 & 0x200) {
                func_02103b00((u8 *) dev + 0xc);
            }
            func_021054c0(irq);
            break;
    }
    obj->unk_04 = obj->unk_04 + arg2;
}
