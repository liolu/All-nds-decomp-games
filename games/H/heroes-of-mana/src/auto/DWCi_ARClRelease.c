/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void DWCi_QUElPushBack(s32, s32);
extern void DWCi_HEAPlFree_(s32 *);
extern u8 *data_ov123_020e4710;
void DWCi_ARClRelease(s32 a, ...) {
    DWCi_HEAPlFree_(&a);
    DWCi_QUElPushBack(*(s32 *) (data_ov123_020e4710 + 0x84), a);
}
