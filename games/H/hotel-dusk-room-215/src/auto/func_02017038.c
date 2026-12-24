#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */
M2C_UNK func_0200a77c();                   /* extern */
M2C_UNK func_0200a7a0();                   /* extern */
M2C_UNK func_0207feb4();          /* extern */
M2C_UNK func_0208993c(); /* extern */
M2C_UNK func_02089b2c();                   /* extern */
M2C_UNK func_0208a088();                   /* extern */
M2C_UNK func_020989bc();          /* extern */
M2C_UNK func_0209fa10();                         /* extern */
extern M2C_UNK data_020fe258;
extern M2C_UNK data_020fec48;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0211018c;

s32 func_02017038(void *arg0) {
    func_0200a7a0(&data_020fec48);
    func_0208a088(&data_02101b44);
    func_02089b2c(&data_02101b44);
    func_0200a77c(&data_020fec48);
    func_0208993c(&data_02101b44, 0x100, 0x80, 0);
    func_0207feb4(&data_020fe258, 0);
    func_0209fa10(arg0 + 4);
    if (M2C_FIELD(arg0, s32 *, 0x36E0) != 0) {
        func_02004f30();
    }
    func_020989bc(&data_0211018c, 0);
    return 1;
}
