/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020316bc();            /* extern */
M2C_UNK func_02035a48();                     /* extern */
s32 func_0203df68();                          /* extern */
M2C_UNK func_ov002_0213a204();                      /* extern */
M2C_UNK func_ov002_0213d2f8();                      /* extern */
M2C_UNK func_ov002_0213e470();                /* extern */
M2C_UNK func_ov002_0213eb98();                /* extern */
M2C_UNK func_ov002_0213ff04();                /* extern */
M2C_UNK func_ov002_02142200();                      /* extern */
M2C_UNK func_ov002_02143028();                /* extern */
M2C_UNK func_ov002_021432f0();                /* extern */
M2C_UNK func_ov002_02143cac();                      /* extern */

void func_ov002_02140e34(void *arg0) {
    func_02035a48(0xA);
    func_02035a48(0x10);
    if (func_0203df68(arg0) == 0) {
        func_ov002_02142200();
        func_ov002_0213eb98(arg0);
        func_ov002_02143028(arg0);
        func_ov002_0213d2f8();
        func_020316bc(0x10, 0x87);
    } else {
        func_02035a48(9);
        func_ov002_021432f0(arg0);
        func_ov002_02143cac();
    }
    func_ov002_0213a204();
    func_ov002_0213e470(arg0);
    func_ov002_0213ff04(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x800);
}
