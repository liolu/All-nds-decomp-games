/* compiler: 1.2/sp4 */
#include "m2c.h"

u16 func_02007670();                              /* extern */
M2C_UNK func_0200b2d8();              /* extern */
void *func_02022188();              /* extern */
s32 func_02038b0c();                                /* extern */
M2C_UNK func_02038f58();                     /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
extern s32 data_020decf8;
extern void *data_020e0554;
extern M2C_UNK data_021333b8;

s32 func_0203900c(s32 arg0) {
    void *temp_r0;

    temp_r0                              = func_02022188(0xB4, 8);
    data_020e0554                        = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)         = arg0;
    M2C_FIELD(data_020e0554, u8 *, 8)    = (u8) M2C_FIELD(((M2C_FIELD(data_020e0554, s32 *, 4) * 3) + data_020decf8), u8 *, 2);
    M2C_FIELD(data_020e0554, u16 *, 0xA) = func_02007670(M2C_FIELD(data_020e0554, u8 *, 8));
    func_0200b2d8(&data_021333b8, M2C_FIELD(data_020e0554, u16 *, 0xA));
    func_ov000_02138cc0(0);
    if (func_02038b0c() == 0) {
        func_02038f58(3);
    } else {
        M2C_FIELD(data_020e0554, s32 *, 0x50) = 4;
        func_02038f58(0);
    }
    return 1;
}
