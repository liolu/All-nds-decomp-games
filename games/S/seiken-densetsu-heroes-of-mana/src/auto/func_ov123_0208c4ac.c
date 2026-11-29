/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 func_ov123_02076090(s32 *);
s32 func_ov123_02076020(void *, s32);
void func_ov123_0208cd2c(void *, s32);
void func_ov123_02076098(void *);
void func_ov123_0208c4ac(u8 *p) {
    s32 i;
    if (*(void **) (p + 8) == 0) {
        return;
    }
    for (i = 0; i < func_ov123_02076090(*(s32 **) (p + 8)); i++) {
        s32 *e = (s32 *) func_ov123_02076020(*(void **) (p + 8), i);
        func_ov123_0208cd2c(p, *e);
    }
    func_ov123_02076098(*(void **) (p + 8));
    *(void **) (p + 8) = 0;
}
