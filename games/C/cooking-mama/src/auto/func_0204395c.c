/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s32 w[30];
} Copy120;

typedef struct {
    s32 w[28];
} Copy112;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082c28;
extern s16 data_0210e688;
extern M2C_UNK data_0210e69c;
extern M2C_UNK data_0210e704;
extern M2C_UNK data_0210e76c;

void func_0204395c(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0 = *(Copy120 *) &data_02082c28;
    func_020379c8(sp0, 0x18, data_0210e688 + 0xA);
    func_0202e0b8(sp0, &data_0210e69c);
    func_0202e0b8(sp28, &data_0210e704);
    func_0202e0b8(sp50, &data_0210e76c);
    func_020383bc(0);
    func_0202e38c(3);
}
