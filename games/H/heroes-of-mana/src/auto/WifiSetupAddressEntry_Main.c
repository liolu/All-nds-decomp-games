/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupAddressEntry_Update();                      /* extern */
M2C_UNK WifiSetupAddressEntry_HandleInput();                      /* extern */

void WifiSetupAddressEntry_Main(void) {
    WifiSetupAddressEntry_HandleInput();
    WifiSetupAddressEntry_Update();
}
