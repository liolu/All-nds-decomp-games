/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020adcc0();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov039_0222515c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov039_02227250;

void func_ov039_02224474(void *arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xC8, 0, 1, 1, 1);
    func_020bde44(&data_021ebfe9, 0x32, 0);
    func_020bde74(&data_021ebfe9, 0x19, 0);
    func_020adcc0(&data_021ec67c, 0);
    M2C_FIELD(arg0, s8 *, 0x709) = 1;
    func_ov039_0222515c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227250));
}
