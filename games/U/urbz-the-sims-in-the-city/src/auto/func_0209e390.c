/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                /* extern */
M2C_UNK func_0204defc();       /* extern */
M2C_UNK func_0204e028();   /* extern */
s32 func_02070dcc();                                /* extern */
M2C_UNK func_02071140();                            /* extern */
M2C_UNK func_02097b58();                     /* extern */
M2C_UNK func_0209ba50();                            /* extern */
s32 func_0209c35c();                         /* extern */
extern s32 data_02141fec;
extern M2C_UNK data_02142060;
extern s32 data_027c0004;
extern M2C_UNK data_027c0074;
extern M2C_UNK data_027c0084;

void func_0209e390(void) {
    if ((data_027c0004 == 0) && (*((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C))) == 1)) {
        return;
    }
    if ((*((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C))) != 1) && (func_02070dcc() != 0)) {
        func_0204e028(0x22, 0, 0);
        func_02097b58(2);
        return;
    }
    if ((*((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) == 0) && (func_0209c35c(0x13) != 0)) {
        func_02000e20(*((M2C_UNK *) ((s8 *) &data_02142060 + (data_027c0004 * 0x50))), 0x11);
        if (*((M2C_UNK *) ((s8 *) &data_027c0074 + (data_027c0004 * 0x8C))) == 1) {
            func_0204defc(1, 2, data_02141fec);
        }
        func_0204e028(0x22, 0, 0);
        func_02097b58(2);
    } else {
        func_0209ba50();
    }
    func_02071140();
}
