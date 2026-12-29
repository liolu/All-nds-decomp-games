/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_02137310[];

typedef struct {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Voice;
typedef struct {
    u8 unk_00[0x194];
    s16 voice;
} Ent;
typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Input;
void func_020b8110(s32, s32);
extern const Voice data_0212c900[];
extern u8 data_0213ad48[];
extern Input data_0213bdcc;

void func_020189a4(s32 kind, Ent *ent) {
    if ((data_0213bdcc.flags & 0x20000) || data_0213ad48[4] != 0) {
        switch (kind) {
            case 4:
                func_020b8110(data_0212c900[ent->voice].a, 0);
                break;
            case 5:
                func_020b8110(data_0212c900[ent->voice].b, 0);
                break;
            case 9:
                func_020b8110(data_0212c900[ent->voice].c, 0);
                break;
            default:
                func_020b8110(data_02137310[kind], 0);
                break;
        }
    } else {
        func_020b8110(data_02137310[kind], 0);
    }
}
