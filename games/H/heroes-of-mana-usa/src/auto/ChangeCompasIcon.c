/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 PutCompasIcon(s32);
s32 deleteCompasIcon(s32);

void ChangeCompasIcon(s32 direction) {
    deleteCompasIcon(direction);
    PutCompasIcon(0);
}
