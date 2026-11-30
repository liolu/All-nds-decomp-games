/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_02009de4(s32);                     /* extern */
M2C_UNK func_02010eb0(M2C_UNK, s32, M2C_UNK);    /* extern */
M2C_UNK func_020098cc();                            /* extern */
extern M2C_UNK data_ov003_020a5ee0;

void ana_InitVRAM(void) {
    func_02009de4(0x1FF);
    func_02010eb0(0, 0x06800000, 0xA4000);
    func_020098cc();
    func_02010eb0(0xC0, 0x07000000, 0x400);
    func_02010eb0(0, 0x05000000, 0x400);
    func_02010eb0(0xC0, 0x07000400, 0x400);
    func_02010eb0(0, 0x05000400, 0x400);
}
