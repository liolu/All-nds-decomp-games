/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_0200b050(); /* extern */
M2C_UNK func_0200b4a8();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_02098c14();                      /* extern */
M2C_UNK func_ov001_02098cc8();                      /* extern */
M2C_UNK func_ov001_020993e0();               /* extern */
M2C_UNK func_ov001_02099518();                      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02099850();               /* extern */
M2C_UNK func_ov001_020a0e50();               /* extern */
M2C_UNK func_ov001_020df08c();                      /* extern */
s32 func_ov001_0212fde0();                   /* extern */
extern M2C_UNK data_0203d420;
extern u8 data_0204fc6f;
extern void *data_ov001_0216d53c;

void func_ov001_02098448(void) {
    func_ov001_02099518();
    func_0200affc(3, 0, 0);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) (M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 1);
    M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 2);
    M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
    func_ov001_02099840(0);
    func_ov001_02099850(9);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & 0x43) | 0xC00);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & 0x43) | 0xD00);
    M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & 0x43) | 0xE00);
    M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & 0x43) | 0xF00);
    func_ov001_02098c14();
    func_ov001_02098cc8();
    func_0200b4a8(-0x10);
    func_0200b514(1, 2);
    *(s32 *) 0x04001000                         = (*(s32 *) 0x04001000 & ~0xE000) | 0x2000;
    M2C_FIELD((void *) 0x04001008, u16 *, 0x40) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0x40) & ~0x3F) | 0x3D);
    M2C_FIELD((void *) 0x04001008, u16 *, 0x42) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0x42) & ~0x3F) | 0x3F);
    func_0200b050(0, 0, 0xBE, 0xFF, 0xC0);
    func_ov001_020a0e50(5);
    if (func_ov001_0212fde0(0x3B3) != 0) {
        func_ov001_02099840(1);
        M2C_FIELD(&data_0203d420, s8 *, 0x4FA) = 2;
        func_ov001_020993e0(0x30);
        if (data_0204fc6f == 0) {
            M2C_FIELD(data_ov001_0216d53c, s8 *, 0x3A4) = 0;
            M2C_FIELD(data_ov001_0216d53c, s8 *, 0x3A5) = 0;
            return;
        }
        M2C_FIELD(data_ov001_0216d53c, s8 *, 0x3A4) = 1;
        M2C_FIELD(data_ov001_0216d53c, s8 *, 0x3A5) = 1;
        return;
    }
    func_ov001_020df08c();
}
