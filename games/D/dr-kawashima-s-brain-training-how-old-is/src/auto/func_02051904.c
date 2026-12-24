/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001cf0();   /* extern */
M2C_UNK func_02002064();                            /* extern */
M2C_UNK func_0200208c();                            /* extern */
M2C_UNK func_020020b4();                            /* extern */
M2C_UNK func_020020c8();                            /* extern */
M2C_UNK func_020020dc();                            /* extern */
M2C_UNK func_020020f0();                            /* extern */
M2C_UNK func_02002104();                            /* extern */
M2C_UNK func_02002128();                            /* extern */
M2C_UNK func_0200214c();                            /* extern */
M2C_UNK func_02002160();                            /* extern */
M2C_UNK func_020022b0();                     /* extern */
M2C_UNK func_02002338();                     /* extern */
M2C_UNK func_020023c0();                     /* extern */
M2C_UNK func_02002438();                     /* extern */
M2C_UNK func_02002500();                     /* extern */
M2C_UNK func_020025f0();                     /* extern */
M2C_UNK func_020027f0();                     /* extern */
M2C_UNK func_020029b4();                     /* extern */
M2C_UNK func_02002b1c();                     /* extern */
M2C_UNK func_02003430();                   /* extern */
M2C_UNK func_02003534();                     /* extern */
M2C_UNK func_0204e000();                     /* extern */
extern M2C_UNK data_020c8fb0;

void func_02051904(void) {
    func_0204e000(3);
    func_02002160();
    func_0200214c();
    func_02002128();
    func_02002104();
    func_020020c8();
    func_020020b4();
    func_0200208c();
    func_02002064();
    func_020020f0();
    func_020020dc();
    func_02002b1c(2);
    func_020029b4(0x10);
    func_02002438(4);
    func_020023c0(8);
    func_020027f0(0x40);
    func_02002338(0x80);
    func_020022b0(0x100);
    func_020025f0(1);
    func_02002500(0x20);
    func_02003534(0);
    func_02001cf0(1, 0, 1);
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 0x10;
    *(s32 *) 0x04000540 = 2;
    *(u16 *) 0x04000060 &= 0xCFFB;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 8;
    func_02003430(&data_020c8fb0);
}
