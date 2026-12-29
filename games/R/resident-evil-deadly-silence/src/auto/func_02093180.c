/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0x13];
    s32 unk_18;
} Obj;

void func_02105528(void);

void func_02093180(Obj *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk_18 != 0) {
        arg0->unk_04 = (u8) (arg0->unk_04 + 1);
        if ((u32) arg0->unk_04 >= 4U) {
            func_02105528();
        }
    }
    M2C_FIELD(((s32) arg0 + arg0->unk_04), s8 *, 0x14)        = (s8) arg2;
    M2C_FIELD(((s32) arg0 + (arg0->unk_04 * 4)), s32 *, 0x18) = arg1;
}
