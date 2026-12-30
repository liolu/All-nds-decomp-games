/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eae90[];
extern u8 data_020f4ec8[];
extern u8 data_020fcc30[];
extern u8 data_020fcc38[];
extern u8 data_020fcc40[];
extern u8 data_020fcc4c[];
extern u8 data_020fcc58[];
extern u8 data_020fcc64[];
extern u8 data_020fcc70[];
extern u8 data_020fd9f4[];
extern u8 func_020adf14[];
extern u8 func_020adf54[];
extern u8 func_020adfa8[];
extern u8 func_020ae370[];
extern u8 func_020ae5e4[];
extern u8 func_020ae81c[];
extern u8 func_020ae820[];
extern u8 func_020ae8b4[];
extern u8 func_020ae8bc[];
extern u8 func_020ae904[];
extern u8 func_020b372c[];
extern u8 func_020b3748[];

u32 data_020fcbac[6]  = {(u32) &data_020fcc4c, (u32) &data_020fcc70, (u32) &data_020fcc40,
                         (u32) &data_020fcc64, (u32) &data_020fcc58, (u32) &data_020fcc38};
u32 data_020fcbc4[10] = {(u32) &data_020fd9f4, (u32) &data_020fcc30, 0x00000000, 0x00000002, (u32) &data_020f4ec8,
                         0x00000002,           (u32) &data_020eae90, 0x00000C00, 0x00000000, (u32) &data_020fcbc4};
u32 data_020fcbec[14] = {(u32) &func_020adf14, (u32) &func_020adf54, (u32) &func_020adfa8, (u32) &func_020ae370,
                         (u32) &func_020ae5e4, (u32) &func_020ae81c, (u32) &func_020ae8b4, (u32) &func_020ae8bc,
                         (u32) &func_020ae904, (u32) &func_020ae820, (u32) &func_020b3748, (u32) &func_020b372c,
                         0xFFFFFFF4,           (u32) &data_020fcbc4};
