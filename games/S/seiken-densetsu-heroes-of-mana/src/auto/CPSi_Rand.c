/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"
u32 CPSi_Rand(void) {
    sCpsRandContext.state = sCpsRandContext.mul * sCpsRandContext.state + sCpsRandContext.inc;
    return (u32) (sCpsRandContext.state >> 32);
}
