/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchData;
typedef struct {
    u8 flags;
    u8 unk_01[3];
    TouchData cur;
    TouchData last;
} TouchWork;

void func_021060b8(void *, void *, s32);
s32 func_02109ff8(void *);
void func_0210a078(void);
extern TouchData data_0211be08;
extern TouchWork data_0213ae4c;
extern TouchData data_0213ae50;
extern TouchData data_0213ae58;

void func_020136c4(void) {
    func_021060b8(&data_0213ae50, &data_0213ae58, 8);
    data_0213ae4c.flags &= ~2;
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 1) {
        data_0213ae4c.flags |= 2;
    }
    func_0210a078();
    if ((func_02109ff8(&data_0213ae50) != 0) || (data_0213ae4c.flags & 2)) {
        data_0213ae4c.flags |= 2;
    } else if (data_0213ae4c.cur.touch == 1) {
        if (data_0213ae4c.cur.validity & 3) {
            *(s32 *) &data_0213ae4c.cur = *(s32 *) &data_0213ae4c.last;
        }
    } else {
        data_0213ae4c.flags &= ~4;
        func_021060b8(&data_0211be08, &data_0213ae50, 8);
    }
    if (data_0213ae4c.flags & 4) {
        data_0213ae4c.flags |= 2;
    }
    if (data_0213ae4c.flags & 2) {
        func_021060b8(&data_0211be08, &data_0213ae50, 8);
    }
}
