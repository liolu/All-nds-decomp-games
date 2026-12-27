#include "m2c.h"

M2C_UNK func_0201b2dc();                     /* extern */
M2C_UNK func_02020480();                     /* extern */
M2C_UNK func_0204b0a0();            /* extern */
extern s8 data_0226b642;

void func_02064960(void) {
    switch ((s32) data_0226b642) {                  /* irregular */
        case 5:
            func_0204b0a0(0x1E, 0x3C);
            break;
        case 10:
            func_0204b0a0(0x1F, 0x3C);
            break;
        case -5:
            func_0204b0a0(0x20, 0x3C);
            break;
        case -10:
            func_0204b0a0(0x21, 0x3C);
            break;
    }
    if ((s32) data_0226b642 > 0) {
        func_0201b2dc(0x35);
        func_02020480(0x7C);
    }
    if ((s32) data_0226b642 >= 0) {
        return;
    }
    func_0201b2dc(0x2F);
    func_02020480(0xA1);
}
