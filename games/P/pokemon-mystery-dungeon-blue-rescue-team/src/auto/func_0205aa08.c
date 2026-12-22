/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02001ff8();                       /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02021f80();    /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_0202f280();   /* extern */
s32 func_020596b4();                             /* extern */
M2C_UNK func_02059ee8(); /* extern */
extern void *data_020e0668;

s32 func_0205aa08(s32 arg0) {
    void *temp_r0;

    func_02017d34();
    func_02015f40(0, 1, 1);
    if (data_020e0668 == NULL) {
        temp_r0       = func_02022188(0x20C, 8);
        data_020e0668 = temp_r0;
        func_02021f80(temp_r0, 0, 0x20C);
    }
    M2C_FIELD(data_020e0668, s32 *, 0x208)   = arg0;
    M2C_FIELD(data_020e0668, void **, 0x1F8) = func_02001ff8(0x130);
    M2C_FIELD(data_020e0668, s32 *, 0x1FC)   = (s32) M2C_FIELD(M2C_FIELD(data_020e0668, void **, 0x1F8), s32 *, 0xC);
    M2C_FIELD(data_020e0668, s8 *, 0x204)    = 0;
    M2C_FIELD(data_020e0668, s8 *, 0x205)    = 0;
    M2C_FIELD(data_020e0668, s8 *, 0x206)    = 0;
    M2C_FIELD(data_020e0668, s16 *, 0x200)   = 2;
    M2C_FIELD(data_020e0668, s16 *, 0x202)   = 8;
    if (func_020596b4(arg0) != 0) {
        switch (arg0) {                             /* irregular */
            case 2:
                func_0202f280(0x976, 0, data_020e0668 + 0x1F8, 0x101);
                break;
            case 4:
                func_0202f280(0x978, 0, data_020e0668 + 0x1F8, 0x101);
                break;
        }
        M2C_FIELD(data_020e0668, s32 *, 0) = 5;
    } else {
        M2C_FIELD(data_020e0668, s32 *, 0) = 0;
        func_02059ee8(arg0, 0, 0, 8);
    }
    return 1;
}
