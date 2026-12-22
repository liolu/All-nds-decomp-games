/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205c34c();                         /* extern */
M2C_UNK func_0205ce00(); /* extern */
M2C_UNK func_0205d310();       /* extern */
M2C_UNK func_0205eb94();                     /* extern */
extern s32 data_0213dcf8;
extern s32 data_0213dcfc;
extern s32 data_0213dd00;
extern s32 data_0213dd04;

void func_0205bec4(M2C_UNK arg0) {
    data_0213dcfc = 0;
    if (data_0213dcf8 == data_0213dd04) {
        func_0205ce00(arg0, 0, 4, 4, 4);
        if (data_0213dd00 != 1) {
            return;
        }
        func_0205d310(data_0213dd04, 0x7F, 0);
        data_0213dd00 = 0;
        return;
    }
    func_0205eb94(0x08F00000);
    func_0205c34c(data_0213dcf8);
}
