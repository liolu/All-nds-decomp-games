#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov121_020ec4e4();                      /* extern */
M2C_UNK func_ov121_020ec578();                      /* extern */
M2C_UNK func_ov121_020ec714();                      /* extern */
M2C_UNK func_ov121_020f12ec();                      /* extern */
M2C_UNK func_ov121_020f1470();                      /* extern */
typedef struct {
    u32 a : 24;
    u32 b : 1;
    u32 r : 7;
} B_data_ov121_020f6d40;
typedef struct {
    u8 pad[2632];
    B_data_ov121_020f6d40 f;
} D_data_ov121_020f6d40;
extern D_data_ov121_020f6d40 data_ov121_020f6d40;

void func_ov121_020ec75c(void) {
    VBlankIntrWaitInGame();
    func_ov121_020ec714();
    *(u16 *) 0x04000304           = (u16) ((data_ov121_020f6d40.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov121_020f6d40.f.b << 24);
    func_ov121_020ec578();
    func_ov121_020ec4e4();
    func_ov121_020f12ec();
    func_ov121_020f1470();
}
