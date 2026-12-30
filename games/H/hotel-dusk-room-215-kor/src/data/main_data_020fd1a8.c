/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020eb8fc[];
extern u8 data_020ec380[];
extern u8 data_020edf58[];
extern u8 data_020fd198[];
extern u8 data_020fd93c[];
extern u8 func_020b7654[];
extern u8 func_020b767c[];
extern u8 func_020b76ac[];
extern u8 func_020b76d4[];
extern u8 func_020b7b40[];
extern u8 func_020b7d00[];
extern u8 func_020b7db8[];
extern u8 func_020b7dbc[];
extern u8 func_020b7e58[];
extern u8 func_020b7e60[];
extern u8 func_020b7ea8[];
extern u8 func_020b8660[];

u32 data_020fd1a8[12] = {(u32) &data_020fd93c, (u32) &data_020fd198, 0x00000000,           0x00000003,
                         (u32) &data_020eb8fc, 0x00000002,           (u32) &data_020ec380, 0x00000400,
                         (u32) &data_020edf58, 0x0002A000,           0x00000000,           (u32) &data_020fd1a8};
u32 data_020fd1d8[14] = {(u32) &func_020b7654, (u32) &func_020b767c, (u32) &func_020b76d4, (u32) &func_020b7b40,
                         (u32) &func_020b7d00, (u32) &func_020b7db8, (u32) &func_020b7e58, (u32) &func_020b7e60,
                         (u32) &func_020b7ea8, (u32) &func_020b7dbc, (u32) &func_020b76ac, (u32) &func_020b8660,
                         0xFFFFFFFC,           (u32) &data_020fd1a8};
