/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab48();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov006_02223ccc;
extern M2C_UNK func_02016c74;
extern M2C_UNK func_02016cf4;
extern M2C_UNK func_020a2a28;
extern M2C_UNK func_020aa740;
extern M2C_UNK func_020aa800;
extern M2C_UNK func_020b01b8;
extern M2C_UNK func_020b8d1c;
extern M2C_UNK func_ov006_02220be0;

void *func_ov006_022230dc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_02223ccc;
    func_02148adc(arg0 + 0x3A8, 4, 8, &func_020b8d1c, &func_020b01b8);
    func_02148adc(arg0 + 0x3DC, 4, 8, &func_ov006_02220be0, &func_02016cf4);
    func_02148adc(arg0 + 0x3FC, 4, 8, &func_020a2a28, &func_02016c74);
    func_02148adc(arg0 + 0x41C, 4, 0xC, &func_020aa740, &func_020aa800);
    func_020aab48(arg0 + 0x450);
    M2C_FIELD(arg0, s32 *, 0x454) = 0;
    return arg0;
}
