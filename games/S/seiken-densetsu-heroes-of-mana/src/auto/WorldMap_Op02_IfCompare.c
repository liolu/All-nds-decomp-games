#include "m2c.h"
typedef struct {
    u8 pad[0x28];
    u8 *code;
    u8 pad2[0x50c - 0x2c];
    u16 pc;
} G;
extern G *data_ov111_020eccd8;
u16 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_Op02_IfCompare(void) {
    s32 a;
    s32 b;
    s32 r;
    a = WorldMap_ReadScriptOperand(1);
    b = WorldMap_ReadScriptOperand(3);
    r = 0;
    switch (data_ov111_020eccd8->code[data_ov111_020eccd8->pc + 5] & 0xf) {
        case 0:
            if (a == b) {
                r++;
            }
            break;
        case 1:
            if (a != b) {
                r++;
            }
            break;
        case 2:
            if (a > b) {
                r++;
            }
            break;
        case 3:
            if (a < b) {
                r++;
            }
            break;
        case 4:
            if (a >= b) {
                r++;
            }
            break;
        case 5:
            if (a <= b) {
                r++;
            }
            break;
        case 6:
            if (a & b) {
                r++;
            }
            break;
        case 7:
            if (a ^ b) {
                r++;
            }
            break;
        case 8:
            if (a | b) {
                r++;
            }
            break;
    }
    if (r == 1) {
        data_ov111_020eccd8->pc += 8;
        return;
    }
    data_ov111_020eccd8->pc = WorldMap_ReadScriptU16(6);
}
