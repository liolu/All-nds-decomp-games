/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;
typedef struct {
    s32 w[70];
} Copy280;

void func_020537dc();
void func_0202e0b8();
void func_0202e404();
void func_0202e38c();
extern M2C_UNK data_020817a0;
extern M2C_UNK data_0208187c;
extern M2C_UNK data_020af9fc;
extern s32 data_020d4ef4;
extern M2C_UNK data_020d4fb8;

void func_0202a888(void) {
    s32 var_r6;
    s32 sp4[10];
    s32 sp2C[60];
    s32 sp11C[21];

    *(Copy280 *) sp4  = *(Copy280 *) &data_0208187c;
    *(Copy80 *) sp11C = *(Copy80 *) &data_020817a0;
    if (data_020d4ef4 == 0) {
        func_020537dc(sp2C, sp11C, 0x28);
    } else {
        func_020537dc(sp2C, (sp11C + 10), 0x28);
    }
    var_r6 = 0;
    do {
        func_0202e0b8(((M2C_UNK *) ((s8 *) sp4 + var_r6 * 0x28)), ((M2C_UNK *) ((s8 *) &data_020d4fb8 + var_r6 * 0x68)));
        var_r6 += 1;
    } while (var_r6 < 7);
    func_0202e404(1, 2, 5, 3, &data_020af9fc);
    func_0202e38c(3);
}
