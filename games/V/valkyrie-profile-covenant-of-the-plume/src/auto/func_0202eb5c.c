/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0202ce80();
void func_0202c234();
extern M2C_UNK data_02097460;
extern M2C_UNK data_0209747c;

void func_0202eb5c(s32 *arg0, u32 arg1) {
    s32 temp_r1;
    void *temp_r1_2;

    if (arg1 >= 4U) {
        func_0202ce80(0, &data_02097460);
        return;
    }
    temp_r1 = ((struct {
                  u8 p[0x2C];
                  struct {
                      s32 v;
                      u8 q[4];
                  } e[1];
              } *) (arg0))
                  ->e[arg1]
                  .v;
    if (temp_r1 == 0) {
        func_0202ce80(0, &data_0209747c);
        return;
    }
    func_0202c234(*arg0, temp_r1);
    ((struct {
        u8 p[0x28];
        struct {
            s32 v;
            u8 q[4];
        } e[1];
    } *) (arg0))
        ->e[arg1]
        .v = -1;
    ((struct {
        u8 p[0x2C];
        struct {
            s32 v;
            u8 q[4];
        } e[1];
    } *) (arg0))
        ->e[arg1]
        .v = 0;
}
