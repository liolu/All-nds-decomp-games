/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02091d60();                         /* extern */
extern s32 data_020cf080;
extern s32 data_020e1934;
extern s32 data_020e1938;
extern M2C_UNK data_020e193c;
extern s32 data_020e1940;

void func_020a25ec(void) {
    s32 temp_r2;
    s32 temp_r3;

    data_020e1938 = 0;
    func_02091d60(data_020e1940);
    temp_r3       = data_020e1938 + 1;
    data_020e1938 = temp_r3;
    temp_r2       = *((M2C_UNK *) ((s8 *) &data_020e193c + (temp_r3 * 4)));
    data_020e1934 = temp_r2;
    data_020cf080 = temp_r2;
}
