/* compiler: 1.2/sp3 */
#include "m2c.h"
void __msl_assertion_failed(void *, void *, s32, s32);
void TableEnter(s32);
s32 gpiGetProfile(s32 *, s32, s32 *);
extern u8 data_ov123_020dad68;
extern u8 data_ov123_020dad70;
typedef struct {
    s32 f0, f4, f8, fc, f10, f14, f18;
} S;
s32 gpiProfileListAdd(s32 *connection, s32 profileId) {
    S profile;
    s32 found;
    volatile s32 *words;
    u8 *profileList;

    profileList = (u8 *) (*connection + 0x428);
    if (profileId <= 0) {
        __msl_assertion_failed(&data_ov123_020dad68, &data_ov123_020dad70, 0, 0x2B5);
    }
    if (profileId <= 0) {
        return 0;
    }
    if (gpiGetProfile(connection, profileId, &found) != 0) {
        return found;
    }
    words       = (volatile s32 *) &profile;
    words[0]    = 0;
    words[1]    = 0;
    words[2]    = 0;
    words[3]    = 0;
    words[4]    = 0;
    words[5]    = 0;
    words[6]    = 0;
    profile.f0  = profileId;
    profile.f4  = 0;
    profile.fc  = 0;
    profile.f10 = 0;
    profile.f18 = 0;
    profile.f14 = 0;
    TableEnter(*(s32 *) profileList);
    *(s32 *) (profileList + 4) += 1;
    if (gpiGetProfile(connection, profileId, &found) != 0) {
        return found;
    }
    return 0;
}
