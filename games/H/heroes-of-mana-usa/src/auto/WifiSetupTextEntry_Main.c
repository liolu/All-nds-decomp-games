/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTextEntry_Update();                      /* extern */
M2C_UNK WifiSetupTextEntry_HandleInput();                      /* extern */

void WifiSetupTextEntry_Main(void) {
    WifiSetupTextEntry_HandleInput();
    WifiSetupTextEntry_Update();
}
