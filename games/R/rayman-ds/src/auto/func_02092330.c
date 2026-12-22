/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0208e560();            /* extern */
M2C_UNK func_02092af8();          /* extern */
extern u8 data_020b8eb4;
extern M2C_UNK data_020cff18;
extern M2C_UNK data_020e004c;

void func_02092330(void) {
    func_02092af8(&data_020e004c, 1);
    func_0208e560(1, data_020b8eb4, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b8eb4 * 4))));
}
