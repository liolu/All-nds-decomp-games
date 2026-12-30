/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 ana_ReadKey();
s32 GetPanelTouch(s32);

void GetKeyAndTouch(s32 unused) {
    GetPanelTouch(unused);
    ana_ReadKey();
}
