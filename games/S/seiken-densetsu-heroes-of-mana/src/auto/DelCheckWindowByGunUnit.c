/* compiler: 2.0/sp1p5 -profile -O1 */
#include "m2c.h"
typedef struct {
    u8 pad[0x10];
    u32 p10 : 18;
    u32 a : 8;
    u32 p10b : 6;
    u32 p14 : 15;
    u32 b : 5;
    u32 p14b : 12;
    u32 p18 : 9;
    u32 c : 8;
    u32 p18b : 15;
} G;
extern G *data_ov000_0204d468;

void DelCheckWindowByGunUnit(u32 id) {
    G *g = data_ov000_0204d468;
    if (g->c == 2 && g->a == id) {
        g->b = 2;
    }
}
