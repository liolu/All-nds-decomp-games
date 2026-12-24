/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_02073aac();
void func_02073af0();
extern M2C_UNK data_020afad9;
extern M2C_UNK data_020afadb;

void func_0202ebc4(s32 arg0) {
    s32 temp_r2;

    if (arg0 < 0) {
        func_02073aac(0xF);
        return;
    }
    temp_r2 = arg0 * 5;
    func_02073af0((s32) * (u8 *) ((s8 *) &data_020afad9 + temp_r2), (s32) * (u8 *) ((s8 *) &data_020afadb + temp_r2), 0xF);
}
