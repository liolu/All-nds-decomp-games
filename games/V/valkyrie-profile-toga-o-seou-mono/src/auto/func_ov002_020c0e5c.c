/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020e9f94();
void func_ov002_020ea8a4();
void func_ov002_020ea948();
extern M2C_UNK data_020bcc00;

s32 func_ov002_020c0e5c(s32 arg0, void *arg1) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg1, u8 *, 3);
    if (temp_r0 == 0) {
        func_ov002_020e9f94(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x54), (s32) M2C_FIELD(arg1, u8 *, 2),
                            (s32) M2C_FIELD(arg1, u8 *, 0));
    } else if (temp_r0 == 1) {
        func_ov002_020ea8a4(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x54), (s32) M2C_FIELD(arg1, u8 *, 2),
                            (s32) M2C_FIELD(arg1, u8 *, 0));
    } else if (temp_r0 == 2) {
        func_ov002_020ea948(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x54), (s32) M2C_FIELD(arg1, u8 *, 2),
                            (s32) M2C_FIELD(arg1, u8 *, 0), 0);
    } else if (temp_r0 == 4) {
        func_ov002_020ea948(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x54), (s32) M2C_FIELD(arg1, u8 *, 2),
                            (s32) M2C_FIELD(arg1, u8 *, 0), 0x3C);
    } else if (temp_r0 == 5) {
        func_ov002_020ea948(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x54), (s32) M2C_FIELD(arg1, u8 *, 2),
                            (s32) M2C_FIELD(arg1, u8 *, 0), 0x1E);
    }
    return 1;
}
