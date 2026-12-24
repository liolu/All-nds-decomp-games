#include "m2c.h"

M2C_UNK _ZN12RenderObject16unkfunc_020836c0Ev();    /* extern */
M2C_UNK func_02006618(); /* extern */
M2C_UNK func_02027ef8();                     /* extern */
M2C_UNK func_02027f9c();                            /* extern */
M2C_UNK func_0205c900();                            /* extern */
M2C_UNK func_0208ad74();                            /* extern */
M2C_UNK func_020a92b8();                            /* extern */
M2C_UNK func_020b08ac();                            /* extern */
M2C_UNK func_020c1188();                            /* extern */
extern M2C_UNK data_021062a4;
extern M2C_UNK data_021062a8;
extern M2C_UNK data_021062ac;
extern M2C_UNK data_021062bc;
extern M2C_UNK data_021062dc;
extern M2C_UNK data_02106340;
extern M2C_UNK data_02106cb0;
extern M2C_UNK data_0210f2ac;
extern M2C_UNK func_0208c400;

void func_020286ac(void) {
    func_02006618(&data_021062a8, 0, 4);
    func_02006618(&data_021062dc, 0, 0x64);
    func_02006618(&data_02106cb0, 0, 0x1D00);
    func_02006618(&data_021062bc, 0, 0x20);
    func_02006618(&data_021062a4, 0, 2);
    func_02006618(&data_021062ac, 0, 0x10);
    func_02006618(&data_02106340, 0, 0x970);
    func_02027f9c();
    func_0208ad74();
    func_020b08ac();
    func_020a92b8();
    func_02027ef8(3);
    func_020c1188();
    func_0205c900();
    _ZN12RenderObject16unkfunc_020836c0Ev();
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0xC) = &func_0208c400;
}
