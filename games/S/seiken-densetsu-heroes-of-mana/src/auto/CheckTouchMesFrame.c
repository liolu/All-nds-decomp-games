/* compiler: 2.0/sp1p5 -profile */
/* r55 a2: MATCH (array-of-struct global index + ((y >> 3) << 5) + (x >> 3) order) */
#include "m2c.h"
typedef struct {
    u16 flag : 1;
    u8 pad[0xc2];
    u16 *map;
    u8 pad2[8];
} TMes;
extern TMes *data_ov000_0204d470;

s32 CheckTouchMesFrame(s32 idx, s32 x, s32 y) {
    if (!data_ov000_0204d470[idx].flag) {
        return 0;
    }
    if (data_ov000_0204d470[idx].map[((y >> 3) << 5) + (x >> 3)] & 0x3ff) {
        return 1;
    }
    return 0;
}
