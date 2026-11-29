/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c22ec(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c369c();                      /* extern */
extern void *data_ov123_020dfbcc;
extern M2C_UNK func_ov123_020c36e8;

void func_ov123_020c3964(void) {
    func_ov123_020c369c();
    func_ov123_020c22ec(&func_ov123_020c36e8);
    M2C_FIELD(data_ov123_020dfbcc, s8 *, 0xA90) = 8;
}
