/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020010e4();                            /* extern */
M2C_UNK func_020015c0();                            /* extern */
M2C_UNK func_0205c7f0();                            /* extern */
M2C_UNK func_02096f00();                            /* extern */
M2C_UNK func_0209700c();                            /* extern */
M2C_UNK func_02097054();                /* extern */
M2C_UNK func_02097084();                     /* extern */
M2C_UNK func_020970b4();                            /* extern */
M2C_UNK func_020977d8();                         /* extern */
M2C_UNK func_0209a598();                     /* extern */
M2C_UNK func_0209a728();          /* extern */
M2C_UNK func_0209c8b4();                            /* extern */
M2C_UNK func_0209d23c();                            /* extern */
M2C_UNK func_0209d6e4();                            /* extern */
M2C_UNK func_0209e5b4();       /* extern */
M2C_UNK func_020a2124();                     /* extern */
M2C_UNK func_020a5a4c();                            /* extern */
extern M2C_UNK data_020f61d0;
extern M2C_UNK data_020f61d8;
extern M2C_UNK func_0200110c;
extern M2C_UNK func_02001ac4;

void func_02001494(void) {
    u16 temp_r1;

    func_0209c8b4();
    func_0209d23c();
    func_0209d6e4();
    func_020a5a4c();
    func_02096f00();
    func_020970b4();
    func_0209700c();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020977d8(0x1FF);
    func_0209e5b4(0, 0x06800000, 0xA4000);
    func_0209e5b4(0xC0, 0x07000000, 0x400);
    func_0209e5b4(0, 0x05000000, 0x400);
    func_0209e5b4(0xC0, 0x07000400, 0x400);
    func_0209e5b4(0, 0x05000400, 0x400);
    func_020010e4();
    func_020015c0();
    func_0209a728(1, &func_0200110c);
    func_0209a598(1);
    func_0209a728(2, &func_02001ac4);
    func_0209a598(2);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02097054(1, temp_r1);
    func_02097084(1);
    func_020a2124(2);
    func_0205c7f0();
    M2C_FIELD(&data_020f61d0, s32 *, 0) = 0;
    M2C_FIELD(&data_020f61d0, s32 *, 4) = 0;
    M2C_FIELD(&data_020f61d8, s32 *, 0) = 0;
    M2C_FIELD(&data_020f61d8, s32 *, 4) = 0;
}
