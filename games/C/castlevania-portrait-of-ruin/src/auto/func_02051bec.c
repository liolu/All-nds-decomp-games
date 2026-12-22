/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020078d4();                            /* extern */
M2C_UNK func_0201243c();                            /* extern */
M2C_UNK func_0201512c();                            /* extern */
M2C_UNK func_020518b8();                            /* extern */
M2C_UNK func_02052144();                            /* extern */
M2C_UNK func_020542d4();                            /* extern */
M2C_UNK func_ov000_021db204();                      /* extern */
M2C_UNK func_ov000_021de4b4();               /* extern */
extern void *data_020ca580;

s32 func_02051bec(void) {
    s32 var_r4;
    u8 temp_r0;

    var_r4  = -1;
    temp_r0 = M2C_FIELD(data_020ca580, u8 *, 0x15);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020518b8();
            M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) = 0;
            func_020542d4();
            func_020078d4();
            func_02052144();
            M2C_FIELD(data_020ca580, s16 *, 0x1B508) = 0;
            M2C_FIELD(data_020ca580, s16 *, 0x1B50A) = 0;
            func_0201243c();
            func_ov000_021db204();
            func_0201512c();
            M2C_FIELD(data_020ca580, s16 *, 0x2C98A) = 0;
            break;
        case 1:
            func_ov000_021de4b4(1);
            var_r4 = 1;
            break;
    }
    return var_r4;
}
