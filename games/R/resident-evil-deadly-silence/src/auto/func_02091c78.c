/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    void *arc;
    u32 id;
} FileId;

typedef struct {
    u8 unk_00[0xc8];
    u8 *buffer;
} Main;

extern FileId data_02137ed0;
extern s32 data_02137e8c[];
extern Main data_0213b2b4;

s32 func_02109538(void *, FileId);
s32 func_02109344(void *, s32, s32);
s32 func_021093b0(void *, void *, s32);
s32 func_021094a0(void *);

s32 func_02091c78(s32 id) {
    s32 offset;
    s32 length;
    u8 *text;

    func_02109538(data_02137e8c, data_02137ed0);
    func_02109344(data_02137e8c, (u8) (id >> 8) * 4, 0);
    func_021093b0(data_02137e8c, &offset, 4);
    offset += (u8) id * 4;
    func_02109344(data_02137e8c, offset, 0);
    func_021093b0(data_02137e8c, &offset, 4);
    func_02109344(data_02137e8c, offset, 0);
    text = data_0213b2b4.buffer;
    func_021093b0(data_02137e8c, text, 0x100);
    func_021094a0(data_02137e8c);
    length = 0;
    while (*text++ != 0) {
        length++;
    }
    return length + 1;
}
