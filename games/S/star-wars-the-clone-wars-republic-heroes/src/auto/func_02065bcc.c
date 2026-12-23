/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02055cbc(); /* extern */
M2C_UNK func_020562f4();                      /* extern */
extern M2C_UNK data_020ab0a4;
extern M2C_UNK data_020b93cc;
extern M2C_UNK data_020b988c;
extern M2C_UNK func_02065dd8;

void *func_02065bcc(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab0a4;
    M2C_FIELD(arg0, s32 *, 8)      = -1;
    func_020562f4(arg0 + 0xC);
    temp_r0                        = arg0 + 0x24;
    M2C_FIELD(arg0, void **, 0x28) = temp_r0;
    M2C_FIELD(arg0, void **, 0x24) = temp_r0;
    temp_r0_2                      = arg0 + 0x2C;
    M2C_FIELD(arg0, void **, 0x30) = temp_r0_2;
    M2C_FIELD(arg0, void **, 0x2C) = temp_r0_2;
    func_02055cbc(&data_020b93cc, &func_02065dd8, 0, &data_020b988c, 0x400, 0);
    return arg0;
}
