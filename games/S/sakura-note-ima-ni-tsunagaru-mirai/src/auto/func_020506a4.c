/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad_00[0x2C];
    u16 unk_2C;
    u16 unk_2E;
    u16 unk_30;
    u16 unk_32;
} Ent32;

s32 func_0202abf8(void *arg0, s32 arg1);
void *func_02040724(void *arg0, s32 arg1);
void func_0202ae80(void *arg0, s32 arg1);
extern M2C_UNK data_021bca48;

s32 func_020506a4(void *arg0) {
    Ent32 *obj;
    u16 r2;
    u8 t1;
    u8 t0;
    u8 t6;
    u8 t7;
    u8 r6;
    u8 r7;

    obj = func_02040724(&data_021bca48, func_0202abf8(arg0, 0));
    if (obj == NULL) {
        func_0202ae80(arg0, 0);
        return 0;
    }
    r7 = (u8) func_0202abf8(arg0, 3);
    r6 = (u8) func_0202abf8(arg0, 2);
    t0 = (u8) func_0202abf8(arg0, 1);
    t1 = t0 & 0x1F;
    t6 = r6 & 0x1F;
    t7 = r7 & 0x1F;
    obj->unk_32 = t1 | (t6 << 5) | (t7 << 0xA);
    r2 = obj->unk_32;
    obj->unk_30 = r2;
    obj->unk_2E = r2;
    obj->unk_2C = r2;
    func_0202ae80(arg0, 1);
    return 1;
}
