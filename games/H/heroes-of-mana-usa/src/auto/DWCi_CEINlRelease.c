#include "m2c.h"

s32 DWCi_ARClRelease(s32);
extern M2C_UNK sOamTemplates;

void DWCi_CEINlRelease(s32 index) {
    DWCi_ARClRelease(*(&sOamTemplates + index));
    *(&sOamTemplates + index) = 0;
}
