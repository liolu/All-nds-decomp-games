/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e025c[];
extern u8 data_020e033c[];
extern u8 data_020e035c[];
extern u8 data_020eb090[];
extern u8 func_0200adf4[];
extern u8 func_020b8e3c[];
extern u8 func_020b9e50[];
extern u8 func_020b9ff4[];
extern u8 func_020bc41c[];
extern u8 func_020bc434[];
extern u8 func_020bc804[];
extern u8 func_020bc834[];
extern u8 func_020bdcbc[];

u32 data_020eb0ec[10] = {(u32) &data_020e025c, (u32) &data_020eb090, 0x00000000, 0x00000002, (u32) &data_020e033c,
                         0x00000002,           (u32) &data_020e035c, 0x00003C02, 0x00000000, (u32) &data_020eb0ec};
u32 data_020eb114[11] = {(u32) &func_0200adf4, (u32) &func_020bdcbc, (u32) &func_020b8e3c, (u32) &func_020b9ff4,
                         (u32) &func_020b9e50, (u32) &func_020bc41c, (u32) &func_020bc434, (u32) &func_020bc804,
                         (u32) &func_020bc834, 0xFFFFFFC4,           (u32) &data_020eb0ec};
