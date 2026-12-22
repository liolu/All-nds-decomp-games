/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001dc0();                /* extern */
M2C_UNK func_020174a8(); /* extern */
M2C_UNK func_020183ec();            /* extern */
M2C_UNK func_02055d20();                     /* extern */
M2C_UNK func_0205dc20(); /* extern */
s32 func_0207abe0();                  /* extern */
M2C_UNK func_02083db0();                   /* extern */
M2C_UNK func_0208db08();                     /* extern */
M2C_UNK func_0208dc1c();                     /* extern */
M2C_UNK func_0208de7c();                            /* extern */
M2C_UNK func_0208eec4();                            /* extern */
M2C_UNK func_0208ef78();                            /* extern */
M2C_UNK func_0208f13c();                            /* extern */
M2C_UNK func_0208f230();                            /* extern */
M2C_UNK func_0208fd68();                     /* extern */
M2C_UNK func_020905f8();                            /* extern */
extern M2C_UNK data_02119f04;
extern M2C_UNK data_02141120;
extern M2C_UNK data_0214114e;
extern M2C_UNK data_02141204;
extern M2C_UNK data_02142014;
extern s32 data_021474f8;
extern s32 data_027c0004;
extern M2C_UNK data_027c0074;
extern M2C_UNK data_027c0078;
extern M2C_UNK data_027c0084;

void func_0208e2f4(void) {
    func_0205dc20(&data_02141204, 0x34, 1);
    func_02083db0(&data_02119f04);
    if ((M2C_FIELD(&data_02141120, u8 *, 0x944) != 0) && (M2C_FIELD(&data_02141120, u8 *, 0x947) == 0)) {
        func_02055d20(0x14);
    }
    func_020183ec(0, 0);
    *((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) = 0;
    func_020174a8(0, 0, 0, 1);
    func_0208fd68(0);
    if ((*((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C))) != 4) &&
        (func_0207abe0(&data_0214114e, data_021474f8) != 0)) {
        func_0208de7c();
    } else {
        if (*((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C))) != 4) {
            func_0208f230();
            func_0208ef78();
            func_0208dc1c(1);
        } else {
            func_0208f13c();
            func_0208eec4();
            func_0208db08(1);
        }
        func_02001dc0(M2C_FIELD(&data_02142014, s32 *, 0x60), 0);
        func_02001dc0(M2C_FIELD(&data_02142014, s32 *, 0x64), 0);
        func_02001dc0(M2C_FIELD(&data_02142014, s32 *, 0x68), 0);
        func_02001dc0(M2C_FIELD(&data_02142014, s32 *, 0x6C), 0);
        *((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))) = -1;
    }
    func_02001dc0(M2C_FIELD(&data_02142014, s32 *, 0x5C), 0);
    func_020905f8();
}
