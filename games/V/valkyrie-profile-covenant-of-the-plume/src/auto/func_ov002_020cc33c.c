/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020cb39c();
s32 func_ov002_020d4460();
void func_ov002_020e7144();
void func_ov002_020d4bf8();
void func_ov002_020c1dac();
typedef struct {
    u8 a, b, c, d;
} Q4;
typedef struct {
    u8 p0[0x11E];
    u8 e[4];
    u8 p1[6];
    u32 total;
    u8 p2[4];
    Q4 q[4];
} A1;
static inline void ClrQ(Q4 *q) {
    q->a = 0;
    q->b = 0;
    q->c = 0;
    q->d = 0;
}
static inline void Clr(A1 *u) {
    u->total = 0;
    u->e[0]  = 0;
    u->e[1]  = 0;
    u->e[2]  = 0;
    u->e[3]  = 0;
    __builtin__clear(u->q, 16);
}
void func_ov002_020cc33c(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    void *var_r1;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    u32 temp_r2;
    void *temp_r6;

    temp_r2 = M2C_FIELD(arg1, u32 *, 0x128) + arg2;
    if (temp_r2 >= 0xF423FU) {
        M2C_FIELD(arg1, u32 *, 0x128) = 0xF423FU;
    } else {
        M2C_FIELD(arg1, u32 *, 0x128) = temp_r2;
    }
    func_ov002_020cb39c(arg0, arg2, arg3, 0, arg5);
    temp_r6 = M2C_FIELD(arg1, void **, 0xCC);
    var_r4  = 0;
    temp_r0 = M2C_FIELD(temp_r6, s32 *, 0x18);
    if (temp_r0 <= 0) {
        var_r4 = 1;
    }
    var_r5 = temp_r0 - arg2;
    if ((var_r4 == 0) && (var_r5 <= 0) && (func_ov002_020d4460(arg1, 3) == 1)) {
        M2C_FIELD(arg1, u16 *, 0x16E) |= 0x80;
    }
    if (var_r5 <= 0) {
        M2C_FIELD(temp_r6, u16 *, 0x66) |= 1;
        M2C_FIELD(arg1, u16 *, 0x16C) |= 0x80;
        if (M2C_FIELD(arg1, u8 *, 0x17B) == 0) {
            if (var_r4 == 0) {
                func_ov002_020e7144(M2C_FIELD(arg0, s32 *, 0x40));
                func_ov002_020d4bf8(arg1);
                {
                    Clr((A1 *) arg1);
                }
            } else if ((M2C_FIELD(arg0, u8 *, 0xBE) == 1) && (M2C_FIELD(M2C_FIELD(arg1, void **, 0xCC), u8 *, 0x112) == 2)) {
                func_ov002_020c1dac(arg1, 5);
            }
        }
    }
    if (var_r5 < 0) {
        var_r5 = 0;
    } else if (M2C_FIELD(temp_r6, u8 *, 0x112) == 1) {
        if (var_r5 > 0x1869F) {
            var_r5 = 0x1869F;
        }
    } else if (var_r5 > 0xF423F) {
        var_r5 = 0xF423F;
    }
    M2C_FIELD(temp_r6, s32 *, 0x18) = var_r5;
}
