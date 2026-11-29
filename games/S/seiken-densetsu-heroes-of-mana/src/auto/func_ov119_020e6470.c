#include "m2c.h"
typedef struct {
    u32 f : 1;
} B1;
void func_02010e98(void *, s32, s32);
void func_ov119_020e62f4(void);
void func_ov119_020e63ac(void);
extern u8 *data_ov119_020eca60;

void func_ov119_020e6470(void) {
    func_ov119_020e62f4();
    func_ov119_020e63ac();
    if (((B1 *) (data_ov119_020eca60 + 0x1444))->f != 0) {
        func_02010e98(data_ov119_020eca60 + 0x1240, 0x05000200, 0x200);
        ((B1 *) (data_ov119_020eca60 + 0x1444))->f = 0;
    }
    if (((B1 *) (data_ov119_020eca60 + 0x1854))->f != 0) {
        func_02010e98(data_ov119_020eca60 + 0x1650, 0x05000600, 0x200);
        ((B1 *) (data_ov119_020eca60 + 0x1854))->f = 0;
    }
    if (((B1 *) (data_ov119_020eca60 + 0x1c64))->f != 0) {
        func_02010e98(data_ov119_020eca60 + 0x1a60, 0x05000000, 0x200);
        ((B1 *) (data_ov119_020eca60 + 0x1c64))->f = 0;
    }
    if (((B1 *) (data_ov119_020eca60 + 0x2074))->f != 0) {
        func_02010e98(data_ov119_020eca60 + 0x1e70, 0x05000400, 0x200);
        ((B1 *) (data_ov119_020eca60 + 0x2074))->f = 0;
    }
}
