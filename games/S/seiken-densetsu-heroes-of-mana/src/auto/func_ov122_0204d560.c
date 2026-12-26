#include "m2c.h"

M2C_UNK func_02000f44(M2C_UNK);                     /* extern */
M2C_UNK func_02000f78(M2C_UNK);                     /* extern */
M2C_UNK func_ov122_0204d480(M2C_UNK);               /* extern */
M2C_UNK func_ov122_0204d5ec();                      /* extern */
M2C_UNK func_ov122_0204d614();                      /* extern */
M2C_UNK func_ov122_02051a10();                      /* extern */
M2C_UNK func_ov122_02058d84(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02058df0();                      /* extern */
M2C_UNK func_ov122_02059a18(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov123_020ce6e8();                          /* extern */
M2C_UNK func_ov123_020ce784();                      /* extern */
extern M2C_UNK data_ov122_02061504;

void func_ov122_0204d560(M2C_UNK arg0) {
    func_02000f44(0x13);
    func_ov122_0204d5ec();
    switch (func_ov123_020ce6e8()) {
        case 3:
            func_ov122_02059a18(0, 3);
            break;
        case 4:
            M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) & ~0x80);
            M2C_FIELD(&data_ov122_02061504, s32 *, 0xE34) = 0x3C;
            func_ov122_02058d84(0x100000, 0x80000000);
            while (1) {
                func_ov122_02051a10();
            }
        default:
            break;
    }
    func_ov122_0204d480(arg0);
    func_ov122_02058df0();
    func_ov123_020ce784();
    func_ov122_0204d614();
    func_02000f78(0x13);
}
