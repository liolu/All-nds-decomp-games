/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001d90();    /* extern */
M2C_UNK func_020025e8(); /* extern */
M2C_UNK func_02003300();             /* extern */
void *func_020062ec();                       /* extern */
M2C_UNK func_0206d84c();             /* extern */
M2C_UNK func_0209ad30();                            /* extern */
extern s32 data_0211ae7c;
extern M2C_UNK data_0211af68;
extern void *data_02148f08;

void func_0209ac98(s32 arg0) {
    void *temp_r0;

    func_0209ad30();
    temp_r0                        = func_020062ec(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0x200019;
    func_020025e8(temp_r0, (M2C_UNK *) ((s8 *) &data_0211af68 + (arg0 * 0x10)), data_0211ae7c, 0);
    func_02001d90(temp_r0, 0x60, 0x50);
    func_02003300(temp_r0, 1);
    func_0206d84c(temp_r0, 3);
    M2C_FIELD(data_02148f08, void **, 0x90) = temp_r0;
    M2C_FIELD(data_02148f08, s32 *, 0x94)   = 0x3C;
}
