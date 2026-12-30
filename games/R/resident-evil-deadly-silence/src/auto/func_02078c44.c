/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[0x16];
    u8 f16;
    u8 pad17[0x59 - 0x17];
    u8 f59;
    u16 f5a;
    u8 pad5c[0x90 - 0x5C];
    u8 pad90_0 : 2;
    u8 f90_2 : 1;
    u8 f91;
    u8 pad92[0x95 - 0x92];
    u8 f95;
    u8 f96;
    u8 f97;
} Unk213B890;

typedef struct {
    u8 pad0[0xC8];
    u8 *unkC8;
} Obj213B2B4;

extern Unk213B890 data_0213b890;
extern Obj213B2B4 data_0213b2b4;
extern u8 data_0213ba44[];
extern u32 data_0213be70[];

s32 func_02079148(s32, s32);
s32 func_020b39e4(void *flags, s32 id);
void func_020035e4(s32 layer, void *data, u32 offset, u32 size);
void func_0200358c(s32 layer, void *data, s32 x, s32 y);
void func_020b8324(s32);

void func_02078c44(void) {
    u8 *ptr;
    s32 result;

    if (data_0213b890.f95 != 0) {
        func_020035e4(6, data_0213b2b4.unkC8 + 0x100, 0x100, 0x4F00);
    }
    data_0213b890.f95 = 0;
    if (data_0213b890.f90_2 != 0) {
        result = func_02079148(data_0213b890.f96, data_0213b890.f97);
        if (data_0213b890.f91 != result) {
            return;
        }
        data_0213b890.f59++;
        if ((data_0213b890.f59 & 8) != 0) {
            ptr = data_0213ba44 + 0x16;
        } else {
            if (func_020b39e4(&data_0213be70[data_0213b890.f96], data_0213b890.f97) != 0) {
                ptr = data_0213ba44;
            } else {
                ptr = data_0213ba44 + 0x12;
            }
        }
        func_0200358c(6, ptr, 0x138, 4);
        data_0213b890.f5a++;
        if (data_0213b890.f5a > 0x18) {
            data_0213b890.f5a = 0;
            if (data_0213b890.f16 == 0x19 || data_0213b890.f16 == 0x1E) {
                func_020b8324(0x36);
            }
        }
    }
}
