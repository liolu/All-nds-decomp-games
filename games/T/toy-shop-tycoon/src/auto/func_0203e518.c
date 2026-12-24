/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201bf40();
void func_0201c014();
void func_0201c868();
s32 func_0203eb3c();
s32 func_0201b518();                        /* extern */
s32 func_0201b534();                        /* extern */
extern s32 data_02084fec;

s32 func_0203e518(s32 arg0) {
    void *tmp_1;
    s32 tmp_0;
    s32 sp10[2];
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    u32 temp_r0;

    var_r0 = func_0201bf40(data_02084fec, M2C_FIELD(arg0, s32 *, 0x11C), M2C_FIELD(arg0, s32 *, 0xCC),
                           M2C_FIELD(arg0, s32 *, 0xD4), M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0xCC),
                           M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0xD4), 0, 0x1018);
    if (var_r0 != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x11C);
        temp_r0 = M2C_FIELD(temp_r1, u32 *, 0x10);
        if (temp_r0 > 3U) {
            M2C_FIELD(temp_r1, u32 *, 0x10) = (u32) (temp_r0 - 2);
            func_0201c014(data_02084fec, M2C_FIELD(arg0, s32 *, 0x11C), M2C_FIELD(arg0, s32 *, 0x11C) + 0x10, 0x1018);
            tmp_0                     = M2C_FIELD(arg0, s32 *, 0xD4);
            M2C_FIELD(sp10, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0xCC);
            M2C_FIELD(sp10, s32 *, 4) = tmp_0;
            tmp_1                     = (void *) (sp10);
            func_0201c868(M2C_FIELD(arg0, s32 *, 0x11C), M2C_FIELD(arg0, s32 *, 0x11C),
                          (s32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x11C), u32 *, 0x10), tmp_1);
            if (func_0203eb3c(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0xCC),
                              M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0xD4)) >= 0x5000) {
                var_r0 = func_0201b518(arg0, arg0 + 0x25C);
                if (var_r0 == 0) {
                    return func_0201b534(arg0, arg0 + 0x25C);
                }
                return var_r0;
            }
            var_r0 = func_0201b518(arg0, arg0 + 0x23C);
            if (var_r0 == 0) {
                return func_0201b534(arg0, arg0 + 0x23C);
            }
            return var_r0;
        }
        var_r0                         = 0;
        M2C_FIELD(temp_r1, s8 *, 0x34) = 0;
    }
    return var_r0;
}
