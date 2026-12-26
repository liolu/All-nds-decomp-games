/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020d929c();
s32 func_02006c24();
s32 func_ov002_020d9a2c();
void func_02058518();
void func_0205880c();
void func_0205896c();
s32 func_0204e330();                         /* extern */
extern M2C_UNK data_ov002_020f0724;

typedef struct {
    s32 v;
    u8 q[12];
} Entry;
typedef struct {
    u8 p[0xDBC];
    Entry e[1];
} Tab;

static inline s32 FindEntry(void *m, s32 v) {
    s32 i;
    for (i = 0; i < M2C_FIELD(m, s32 *, 0xFB8); i++) {
        s32 x = ((Tab *) m)->e[i].v;
        if (x == v) {
            break;
        }
    }
    if (i == M2C_FIELD(m, s32 *, 0xFB8)) {
        i = -1;
    }
    return i;
}

void *func_ov002_020d93d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r4;
    s32 var_r5;
    s32 temp_r2;
    s32 var_r2;
    s32 var_r2_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;

    temp_r4 = func_ov002_020d929c(arg0, arg1, arg2, arg3, arg4);
    var_r5  = 0;
    var_r0  = arg0;
    var_r2  = 0;
loop_1:
    temp_r1 = M2C_FIELD(var_r0, s32 *, 4);
    if (temp_r1 == temp_r4) {
        return (void *) var_r0;
    }
    var_r2 += 1;
    if ((temp_r1 == 0) && (var_r5 == 0)) {
        var_r5 = var_r0;
    }
    var_r0 += 0x14;
    if (var_r2 >= 0x30) {
        if (var_r5 == 0) {
            func_02006c24(var_r0, temp_r1, var_r2);
        }
        temp_r0                     = func_ov002_020d9a2c(arg0, temp_r4, &data_ov002_020f0724, arg3);
        M2C_FIELD(var_r5, s32 *, 8) = temp_r0;
        temp_r0_2                   = func_0204e330(0x60);
        if (temp_r0_2 != 0) {
            func_02058518(temp_r0_2);
        }
        func_0205880c(temp_r0_2, temp_r0);
        func_0205896c(temp_r0_2);
        M2C_FIELD(temp_r0_2, s8 *, 0x5C) = 0;
        M2C_FIELD(temp_r0_2, u8 *, 0x5F) &= ~4;
        M2C_FIELD(temp_r0_2, s32 *, 0x48) = 0x1000;
        M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 0x1000;
        M2C_FIELD(temp_r0_2, u8 *, 0x5F) &= ~4;
        M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x30) = 0x20000;
        M2C_FIELD(temp_r0_2, s16 *, 0x1C) = 1;
        M2C_FIELD(var_r5, s32 *, 0x10)    = temp_r0_2;
        temp_r1_2                         = ((struct {
                        u8 p[0xDC0];
                        struct {
                            void *v;
                            u8 q[12];
                        } e[1];
                    } *) (arg0))
                        ->e[FindEntry(arg0, temp_r0)]
                        .v;
        var_r2_2  = NULL;
        temp_r0_3 = M2C_FIELD(temp_r1_2, s32 *, 8);
        if (temp_r0_3 != 0) {
            var_r2_2 = temp_r1_2 + temp_r0_3;
        }
        if (var_r2_2 != 0) {
            M2C_FIELD(var_r2_2, void **, 4)   = (void *) (M2C_FIELD(var_r2_2, void **, 4) + var_r2_2);
            M2C_FIELD(var_r2_2, void **, 8)   = (void *) (M2C_FIELD(var_r2_2, void **, 8) + var_r2_2);
            M2C_FIELD(var_r2_2, void **, 0xC) = (void *) (M2C_FIELD(var_r2_2, void **, 0xC) + var_r2_2);
            M2C_FIELD(var_r5, void **, 0xC)   = var_r2_2;
        }
        M2C_FIELD(var_r5, s32 *, 4) = temp_r4;
        M2C_FIELD(arg0, s32 *, 0x3C0) += 1;
        return (void *) var_r5;
    }
    goto loop_1;
}
