/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02001ff8();                           /* extern */
s32 func_020025ac();                             /* extern */
M2C_UNK func_02002690();              /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_0205ae18();                     /* extern */
M2C_UNK func_02083bd8();              /* extern */
extern void *data_020e066c;
extern M2C_UNK data_02132f30;
extern M2C_UNK data_02133188;

s32 func_0205b284(s32 arg0) {
    void *temp_r0;

    func_02017d34();
    func_02015f40(0, 1, 1);
    data_020e066c = func_02022188(0x18, 8);
    func_02002690(&data_02132f30, arg0);
    func_02083bd8(&data_02133188, func_020025ac(arg0));
    M2C_FIELD(data_020e066c, void **, 8) = NULL;
    M2C_FIELD(data_020e066c, s32 *, 0xC) = 0;
    if (arg0 != 0) {
        M2C_FIELD(data_020e066c, void **, 8)  = func_02001ff8(arg0);
        M2C_FIELD(data_020e066c, s8 *, 0x14)  = 0;
        M2C_FIELD(data_020e066c, s8 *, 0x15)  = 0;
        M2C_FIELD(data_020e066c, s8 *, 0x16)  = 0;
        M2C_FIELD(data_020e066c, s16 *, 0x10) = 2;
        M2C_FIELD(data_020e066c, s16 *, 0x12) = 8;
        temp_r0                               = M2C_FIELD(data_020e066c, void **, 8);
        if (temp_r0 != NULL) {
            M2C_FIELD(data_020e066c, s32 *, 0xC) = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
        }
    }
    M2C_FIELD(data_020e066c, s32 *, 4) = 0;
    func_0205ae18(1);
    return 1;
}
