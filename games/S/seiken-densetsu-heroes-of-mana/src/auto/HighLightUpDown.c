/* compiler: 2.0/sp1p5 -profile */
#include "ov000.h"
#include "ov003.h"

void HighLightUpDown(void) {
    u32 t;
    u32 v;
    u16 c;
    t = data_ov000_0204d468->w464 * 2;
    if ((t & 0x1F) > 0xF) {
        v = 0x10 - (t & 0xF);
        c = v | (v << 5) | (v << 10);
    } else {
        v = t & 0xF;
        c = v | (v << 5) | (v << 10);
    }
    data_ov003_020a234c[31] = c;
}
