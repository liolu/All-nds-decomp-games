/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_02067ee0(M2C_UNK);                     /* extern */
M2C_UNK func_020688a0(M2C_UNK);                     /* extern */
M2C_UNK func_0206d760(M2C_UNK *);                   /* extern */
M2C_UNK func_0206db28();                            /* extern */
M2C_UNK func_0206e03c(s32);                         /* extern */
M2C_UNK func_0207d318(M2C_UNK);                     /* extern */
M2C_UNK func_0207fcc4(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02081bf0(M2C_UNK, u16);                /* extern */
extern M2C_UNK func_02067fb8;
extern M2C_UNK func_02068220;

void func_020681a8(void) {
    u16 temp_r1;

    func_0207fcc4(1, &func_02067fb8);
    _Z24EnableSpecificInterruptsj(1);
    func_0207d318(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02081bf0(1, temp_r1);
    func_0206db28();
    func_0206d760(&func_02068220);
    func_0206e03c(0x800028);
    func_02067ee0(1);
    func_020688a0(0);
}
