/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 MoveModelShip[];

u32 sDefaultVtxAttr[1]  = {0x80008000};
u32 sCutPolygonFuncs[2] = {0x00000000, (u32) &MoveModelShip};
