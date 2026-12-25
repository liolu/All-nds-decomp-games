/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e7730();
void func_ov002_020eb3f0();
extern M2C_UNK data_020bcc00;

void func_ov002_020e72ac(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) == 3) {
        return;
    }
    if (arg1 == 1) {
        M2C_FIELD(arg0, u8 *, 0xA58) = 1;
        M2C_FIELD(arg0, u8 *, 0xA59) = 2;
        func_ov002_020e7730(arg0, 1, 1, 0);
        func_ov002_020eb3f0(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x2C), 0x400);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xA5A) = 0x90;
    M2C_FIELD(arg0, u8 *, 0xA5B) = 0;
    M2C_FIELD(arg0, u8 *, 0xA59) = 0;
    func_ov002_020e7730(arg0, 0, 0, 0);
    func_ov002_020eb3f0(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x2C), 0);
}
