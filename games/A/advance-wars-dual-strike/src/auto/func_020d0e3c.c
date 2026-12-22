/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02082904();                  /* extern */
M2C_UNK func_020bc73c();                            /* extern */
M2C_UNK func_020bc824();                            /* extern */
M2C_UNK func_020beef8();                            /* extern */
s32 func_020c1d5c();                                /* extern */
M2C_UNK func_020cb4a0();                            /* extern */
M2C_UNK func_020e0f4c();                         /* extern */
M2C_UNK func_020e1998();                            /* extern */
extern s32 data_022cd0ac;
extern M2C_UNK data_022d50f4;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d0e3c(void *arg0) {
    void *temp_ip;
    void *temp_ip_2;

    if (M2C_FIELD(arg0, s16 *, 0x6A) == 0) {
        func_020e0f4c(M2C_FIELD(arg0, s16 *, 0x68));
    }
    func_020bc824();
    func_020bc73c();
    if (M2C_FIELD(arg0, s16 *, 0x6A) == 0) {
        func_020cb4a0();
        if (func_020c1d5c() == 0) {
            temp_ip                           = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
            M2C_FIELD(temp_ip, s16 *, 0x28)   = (s16) M2C_FIELD(temp_ip, s16 *, 0x42);
            temp_ip_2                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
            M2C_FIELD(temp_ip_2, s16 *, 0x2A) = (s16) M2C_FIELD(temp_ip_2, s16 *, 0x44);
            M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 5;
            func_020beef8();
            return;
        }
    }
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 0;
    func_020e1998();
    if (data_022cd0ac == 0) {
        return;
    }
    func_02082904(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x3C),
                  M2C_FIELD(&data_022d50f4, u8 *, 0), M2C_FIELD(&data_022d50f4, u8 *, 1));
}
