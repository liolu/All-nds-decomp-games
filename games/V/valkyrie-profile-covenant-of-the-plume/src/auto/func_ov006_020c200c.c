/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02067800(s32 a, s32 b);

typedef struct Ov006Obj28 {
    u8 pad0[0x48];
    s32 f48;
    s32 f4c;
    u8 pad1[0x89 - 0x50];
    s8 f89;
} Ov006Obj28;

typedef struct Ov006Self {
    u8 pad0[0x28];
    Ov006Obj28 *f28;
    u8 pad1[0x412 - 0x2c];
    u16 f412;
    u8 pad2[0x420 - 0x414];
    u8 f420;
} Ov006Self;
s32 func_ov006_020c200c(Ov006Self *self) {
    Ov006Obj28 *obj;
    u16 flags;
    s32 isA;
    s32 v48;

    flags = self->f412;
    if ((flags & 0x4) != 0) {
        obj = self->f28;
        if (obj->f4c == 0x800) {
            obj->f89 = -3;
        } else {
            obj->f89 = -4;
        }
        func_02067800(3, 1);
        return 1;
    }
    isA = self->f420 == 0x22;
    obj = self->f28;
    v48 = obj->f48;
    if ((flags & 0x200) != 0) {
        if (isA == 0 || v48 == 0x6000) {
            obj->f89 = -2;
            func_02067800(3, 1);
            return 1;
        }
    } else if ((flags & 0x100) != 0) {
        if (isA == 0 || v48 == 0xa000) {
            obj->f89 = -1;
            func_02067800(3, 1);
            return 1;
        }
    }
    return 0;
}
