/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s32 w[70];
} Copy280;

typedef struct {
    s32 w[68];
} Copy272;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02083ae8;
extern s16 data_020bb704[];
extern s32 data_02110ff0;
extern M2C_UNK data_021111ac;
extern M2C_UNK data_02111214;
extern M2C_UNK data_0211127c;
extern M2C_UNK data_021112e4;
extern M2C_UNK data_0211134c;
extern M2C_UNK data_021113b4;
extern M2C_UNK data_0211141c;

void func_02054e34(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];
    s32 spC8[10];
    s32 spF0[10];

    *(Copy280 *) sp0 = *(Copy280 *) &data_02083ae8;
    func_020379c8(sp28, 0x18, (s32) data_020bb704[data_02110ff0 * 6]);
    func_0202e0b8(sp0, &data_021111ac);
    func_0202e0b8(sp28, &data_02111214);
    func_0202e0b8(sp50, &data_0211127c);
    func_0202e0b8(sp78, &data_021112e4);
    func_0202e0b8(spA0, &data_0211134c);
    func_0202e0b8(spC8, &data_021113b4);
    func_0202e0b8(spF0, &data_0211141c);
    func_020383bc(0);
    func_0202e38c(3);
}
