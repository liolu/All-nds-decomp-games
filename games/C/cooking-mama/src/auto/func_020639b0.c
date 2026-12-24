/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
M2C_UNK func_0202c03c();                /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f564();            /* extern */
extern s32 data_02112990;
extern M2C_UNK func_020638bc;

void func_020639b0(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r4;
    s32 temp_r1_3;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (M2C_FIELD(temp_r5, u16 *, 0x68) == 0) {
        if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 0) < 0x68U) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 0) > 0x98U) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 2) < 0x90U) {
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 2) > 0xA0U) {
            return;
        }
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x20) = 1;
        M2C_FIELD(temp_r5, u16 *, 0x68)                           = 1U;
        M2C_FIELD(temp_r5, u16 *, 0x6E)                           = (u16) M2C_FIELD(temp_r4, u16 *, 2);
        return;
    }
    if (M2C_FIELD(temp_r5, u16 *, 0x68) == 1) {
        if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
            M2C_FIELD(temp_r5, u16 *, 0x68)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x20) = 3;
            return;
        }
        if ((u32) M2C_FIELD(temp_r4, u16 *, 2) > (u32) M2C_FIELD(temp_r5, u16 *, 0x6E)) {
            M2C_FIELD(temp_r5, u16 *, 0x68)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x20) = 3;
            return;
        }
        if (((u32) M2C_FIELD(temp_r4, u16 *, 0) >= 0x68U) && ((u32) M2C_FIELD(temp_r4, u16 *, 0) <= 0x98U)) {
            if ((u32) M2C_FIELD(temp_r4, u16 *, 2) <= 0x68U) {
                func_0202ec14(0x21);
                M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x58), s16 *, 0x1A) = 0;
                func_0202c03c(M2C_FIELD(temp_r5, s32 *, 0x54), 2);
                M2C_FIELD(temp_r5, u16 *, 0x68) = 2U;
            }
            M2C_FIELD(temp_r5, u16 *, 0x6E) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
            return;
        }
        M2C_FIELD(temp_r5, u16 *, 0x68)                           = 0U;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x20) = 3;
        return;
    }
    var_r4                                                    = 0;
    M2C_FIELD(temp_r5, u16 *, 0x68)                           = 0U;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x30), s32 *, 0x10) = 1;
    if (data_02112990 != 2) {
        M2C_FIELD(temp_r5, s32 *, 0x64) = 5;
        do {
            ((struct {
                u8 p[0x34];
                void *e[1];
            } *) (temp_r5))
                ->e[var_r4]        = func_0202f564(&func_020638bc, 0x10);
            M2C_FIELD(((struct {
                          u8 p[0x34];
                          void *e[1];
                      } *) (temp_r5))
                          ->e[var_r4],
                      s32 *, 0x20) = var_r4;
            var_r4 += 1;
        } while (var_r4 < 8);
        return;
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 6;
}
