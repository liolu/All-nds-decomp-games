#include "m2c.h"

void func_0200c3b8(void);
void func_0200c458(void);
void func_0200c3ec(void *, s32, s32);
void func_02010328(void *, s32, s32);
extern u8 *data_ov111_020ec184;

void func_ov111_020e4a1c(void) {
    s32 i;
    s32 o1;
    s32 o2;

    i  = 0;
    o1 = 0;
    o2 = 0;
    do {
        func_0200c3b8();
        if (((u32) (*(s32 *) (data_ov111_020ec184 + o1 + 0x1444) << 0x1F) >> 0x1F) != 0) {
            func_0200c3ec(data_ov111_020ec184 + 0x1240 + o1, o2, 0x200);
            *(u32 *) (data_ov111_020ec184 + 0x1444 + o1) = *(u32 *) (data_ov111_020ec184 + 0x1444 + o1) & ~1;
        }
        func_0200c458();
        i += 1;
        o1 += 0x410;
        o2 += 0x200;
    } while (i < 5);
    if (((u32) (*(s32 *) (data_ov111_020ec184 + 0x404) << 0x1F) >> 0x1F) != 0) {
        func_02010328(data_ov111_020ec184 + 0x200, 0x05000200, 0x200);
        *(u32 *) (data_ov111_020ec184 + 0x404) = *(u32 *) (data_ov111_020ec184 + 0x404) & ~1;
    }
    if (((u32) (*(s32 *) (data_ov111_020ec184 + 0x814) << 0x1F) >> 0x1F) != 0) {
        func_02010328(data_ov111_020ec184 + 0x610, 0x05000600, 0x200);
        *(u32 *) (data_ov111_020ec184 + 0x814) = *(u32 *) (data_ov111_020ec184 + 0x814) & ~1;
    }
    if (((u32) (*(s32 *) (data_ov111_020ec184 + 0xC24) << 0x1F) >> 0x1F) != 0) {
        func_02010328(data_ov111_020ec184 + 0xA20, 0x05000000, 0x200);
        *(u32 *) (data_ov111_020ec184 + 0xC24) = *(u32 *) (data_ov111_020ec184 + 0xC24) & ~1;
    }
    if (((u32) (*(s32 *) (data_ov111_020ec184 + 0x1034) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_02010328(data_ov111_020ec184 + 0xE30, 0x05000400, 0x200);
    *(u32 *) (data_ov111_020ec184 + 0x1034) = *(u32 *) (data_ov111_020ec184 + 0x1034) & ~1;
}
