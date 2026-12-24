/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s32 w[30];
} Copy120;

typedef struct {
    s32 w[28];
} Copy112;

void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
extern M2C_UNK data_020841b8;
extern s32 data_0211224c;
extern M2C_UNK data_02112254;
extern M2C_UNK data_021122bc;
extern M2C_UNK data_02112324;
extern M2C_UNK data_0211238c;

void func_0205fffc(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0                                  = *(Copy120 *) &data_020841b8;
    M2C_FIELD(M2C_FIELD(sp50, s32 *, 8), s8 *, 0x16)  = (s8) (data_0211224c + 0x30);
    M2C_FIELD(M2C_FIELD(sp50, s32 *, 12), s8 *, 0x16) = (s8) (data_0211224c + 0x30);
    M2C_FIELD(M2C_FIELD(sp50, s32 *, 20), s8 *, 0x16) = (s8) (data_0211224c + 0x30);
    func_0202e0b8(sp0, &data_02112254);
    func_0202e0b8(sp28, &data_021122bc);
    func_0202e0b8(sp50, &data_02112324);
    func_020383bc(0);
    func_0206ea34(2, &data_0211238c);
}
