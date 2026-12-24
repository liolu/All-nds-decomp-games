/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02066978(M2C_UNK);                     /* extern */
M2C_UNK func_02066fc4();                            /* extern */
M2C_UNK func_020a749c();                            /* extern */
M2C_UNK func_020a74e8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a755c();                            /* extern */
M2C_UNK func_020a7b14(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a8178(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_020d62bc;
extern s32 data_020d62c4;
extern s32 data_020d62c8;
extern s32 data_020d62d0;
extern s32 data_020d62d4;
extern M2C_UNK data_020d6400;

s32 func_0206707c(void) {
    func_020a8178(data_020d62bc, 0, 0x20);
    func_020a7b14(data_020d62c8, 0, data_020d62d0);
    func_020a755c();
    func_020a74e8(data_020d62d4, 0x6000, 0x200);
    func_020a749c();
    func_020a8178(data_020d62c4, 0x20, 0x20);
    func_020a8178(M2C_FIELD(&data_020d6400, s32 *, 0x88), 0x40, 0x20);
    func_02066fc4();
    *(s32 *) 0x04001014 = 0x01F601F8;
    func_02066978(0x10);
    return 1;
}
