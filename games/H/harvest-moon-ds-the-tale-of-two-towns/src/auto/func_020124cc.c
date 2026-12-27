/* compiler: dsi/1.1 */
#include "m2c.h"

s16 GetCRC16();                              /* extern */

void func_020124cc(s16 *arg0) {
    *arg0 = GetCRC16(0);
}
