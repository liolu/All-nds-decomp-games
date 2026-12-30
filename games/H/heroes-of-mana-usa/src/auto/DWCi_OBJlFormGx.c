#include "m2c.h"

extern s32 sOamMirror;

s32 DWCi_OBJlFormGx(s32 screen, s32 index) {
    return sOamMirror + (screen << 0xA) + (index * 8);
}
