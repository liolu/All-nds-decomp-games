/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void DWCi_QUElPushBack(s32, s32);
extern void DWCi_HEAPlFree_(s32 *);
extern u8 *data_ov123_020dfbd0;
void DWCi_ARClRelease(s32 a, ...) {
    DWCi_HEAPlFree_(&a);
    DWCi_QUElPushBack(*(s32 *) (data_ov123_020dfbd0 + 0x84), a);
}
