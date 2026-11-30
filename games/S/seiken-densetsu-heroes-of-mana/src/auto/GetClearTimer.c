/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 *data_02038538;
u32 GetClearTimer(void) {
    return *(u32 *) (*(u8 **) (data_02038538 + 0x30) + 4) / 60;
}
