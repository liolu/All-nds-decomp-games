/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u32 *gCurModel;
u32 materialAlphaForShip(s32 unused, u32 a) {
    return (a * ((*gCurModel << 5) >> 27)) / 31;
}
