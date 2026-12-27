/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov003_022a9a9c[];
extern u8 data_ov003_022a9ac4[];
extern u8 data_ov003_022a9acc[];
extern u8 data_ov003_022a9ad8[];
extern u8 data_ov003_022a9ae4[];

u32 data_ov003_022a9aa0[1] = {0x00FFFFFF};
u32 data_ov003_022a9aa4[2] = {0x00050004, 0xFFFFFFFF};
u32 data_ov003_022a9aac[6] = {(u32) &data_ov003_022a9aa0, (u32) &data_ov003_022a9acc, (u32) &data_ov003_022a9ac4,
                              (u32) &data_ov003_022a9ad8, (u32) &data_ov003_022a9ae4, (u32) &data_ov003_022a9a9c};
