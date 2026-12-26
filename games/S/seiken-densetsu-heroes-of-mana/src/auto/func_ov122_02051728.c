#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov122_020514b0();                      /* extern */
M2C_UNK func_ov122_0205153c();                      /* extern */
M2C_UNK func_ov122_02056e5c();                      /* extern */
M2C_UNK func_ov122_020570c0();                      /* extern */
typedef struct {
    u32 a : 24;
    u32 b : 1;
    u32 r : 7;
} B_data_ov122_02061504;
typedef struct {
    u8 pad[3548];
    B_data_ov122_02061504 f;
} D_data_ov122_02061504;
extern D_data_ov122_02061504 data_ov122_02061504;

void func_ov122_02051728(void) {
    VBlankIntrWaitInGame();
    *(u16 *) 0x04000304           = (u16) ((data_ov122_02061504.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov122_02061504.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov122_02061504.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov122_02061504.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov122_02061504.f.b << 24);
    func_ov122_0205153c();
    func_ov122_020514b0();
    func_ov122_02056e5c();
    func_ov122_020570c0();
}
