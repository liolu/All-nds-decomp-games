/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_02155c54(void);
void func_ov005_02155d08(void);

extern s32 data_ov005_02158120;

void func_ov005_02155f8c(void) {
    if (data_ov005_02158120 != 0) {
        func_ov005_02155d08();
        func_ov005_02155c54();
    }
    data_ov005_02158120 = 0;
}
