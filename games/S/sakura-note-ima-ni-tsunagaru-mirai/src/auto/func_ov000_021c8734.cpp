/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u32 active : 1;
} Flags;

extern "C" {
s32 func_020565f4(void *);
void func_0205881c(s32, Vec3 *);
s32 func_0200978c(s32, s32);
void func_0203ec40(s32, u16);
s32 func_ov000_021c6294(s32);
s32 func_0202ec9c(void *, s32, s32, s32, s32);
extern s16 data_0208d014[];
extern u8 data_021c1518[];
extern u8 data_020b0580[];
}

static inline s32 Angle(const Vec3 &a0, const Vec3 &b0) {
    Vec3 a = a0;
    Vec3 b = b0;
    return func_0200978c(a.y - b.y, a.x - b.x);
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

extern "C" s32 func_ov000_021c8734(s32 self) {
    Vec3 pos;
    s32 ret = 0;

    switch (M2C_FIELD(self, u32 *, 0x90)) {
    case 0:
        if (M2C_FIELD(self, s32 *, 0x48) != -1) {
            func_0202ec9c(data_020b0580, M2C_FIELD(self, s32 *, 0x48), M2C_FIELD(self, s32 *, 0x4C), 0x7F, 0);
        }
        func_0205881c(func_020565f4(data_021c1518), &pos);
        M2C_FIELD(self, u16 *, 0xC4) = Angle(pos, *(Vec3 *) (self + 0xA8)) - 0x4000;
        func_0203ec40(M2C_FIELD(self, s32 *, 0x20), M2C_FIELD(self, u16 *, 0xC4));
        M2C_FIELD(self, u32 *, 0x90) = 1;
        break;
    case 1:
        M2C_FIELD(self, u16 *, 0x94) = 0;
        M2C_FIELD(self, s32 *, 0x15C) = 0;
        M2C_FIELD(self, s32 *, 0xC8) = 0;
        ((Flags *) (self + 0x10))->active = 1;
        M2C_FIELD(self, u32 *, 0x90) = 2;
        break;
    case 2:
        M2C_FIELD(self, s32 *, 0xA8) += FxMul(M2C_FIELD(self, s32 *, 0x15C), data_0208d014[((u16) (M2C_FIELD(self, u16 *, 0xC4) + 0x4000) >> 4) * 2 + 1]);
        M2C_FIELD(self, s32 *, 0xAC) += FxMul(M2C_FIELD(self, s32 *, 0x15C), data_0208d014[((u16) (M2C_FIELD(self, u16 *, 0xC4) + 0x4000) >> 4) * 2]);
        M2C_FIELD(self, s32 *, 0xC8) += 0x20;
        if (M2C_FIELD(self, s32 *, 0xC8) > 0x200) {
            M2C_FIELD(self, s32 *, 0xC8) = 0x200;
        }
        if (M2C_FIELD(self, s32 *, 0x15C) < 0x2000) {
            M2C_FIELD(self, s32 *, 0x15C) += M2C_FIELD(self, s32 *, 0xC8);
        }
        if (func_ov000_021c6294(self) != 0) {
            M2C_FIELD(self, u32 *, 0x90) = 3;
        }
        if (M2C_FIELD(self, u16 *, 0x94)++ >= 0xF0) {
            M2C_FIELD(self, u32 *, 0x90) = 3;
        }
        break;
    case 3:
        M2C_FIELD(self, u32 *, 0x90) = 4;
        break;
    case 4:
        ret = 1;
        break;
    }
    return ret;
}
