/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

typedef void (*Handler)(void);
void func_020984e0(void); /* extern */
extern void *data_02137894;
extern Handler data_021205fc[];

s32 func_02097658(void) {
    u8 *temp_r2;

    temp_r2       = ((Obj *) data_02137894)->unk_30;
    data_02137ed8 = temp_r2;
    data_021205fc[*temp_r2]();
    func_020984e0();
    if ((u32) * ((u8 *) data_02137ed8) > 2U) {
        return 1;
    }
    return 0;
}
