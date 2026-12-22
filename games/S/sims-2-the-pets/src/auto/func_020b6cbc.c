/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b6668();                     /* extern */
M2C_UNK func_020b69b4();                            /* extern */
M2C_UNK func_020b6af0();                            /* extern */
M2C_UNK func_020b6e8c();                   /* extern */
M2C_UNK func_020bcf8c();                            /* extern */
s32 func_020bd170();                /* extern */
M2C_UNK func_020bd198();          /* extern */
extern s32 data_0213c0b8;
extern s32 data_0213c0bc;
extern s32 data_0213c0c0;
extern M2C_UNK data_0213c1a0;
extern M2C_UNK func_020b6a00;
extern M2C_UNK func_020b6a34;
extern M2C_UNK func_020b6ab4;

void func_020b6cbc(void) {
    if (data_0213c0b8 != 0) {
        return;
    }
    data_0213c0b8 = 1;
    func_020b69b4();
    data_0213c0bc = 0;
    func_020bcf8c();
    do {

    } while (func_020bd170(0xD, 1) == 0);
    func_020bd198(0xD, &func_020b6ab4);
    func_020b6af0();
    func_020bd198(0xD, NULL);
    func_020bd198(0xD, &func_020b6a34);
    data_0213c0c0 = 0;
    func_020b6e8c(&data_0213c1a0);
    func_020bd198(0x11, &func_020b6a00);
    func_020b6668(0);
}
