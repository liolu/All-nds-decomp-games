/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea968[];
extern u8 data_020fb740[];
extern u8 data_020fda14[];

u32 data_020fb760[6] = {0x444F4D36,           0x00443345,           (u32) &data_020fda14,
                        (u32) &data_020ea968, (u32) &data_020fda14, (u32) &data_020fb740};
