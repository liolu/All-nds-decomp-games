#include "m2c.h"

s32 WifiSetupSequencer_StoreDates(void *sequencer) {
    s32 dateB[2];
    s32 dateA[2];
    u8 *profile;
    u8 *object14;

    profile = M2C_FIELD(sequencer, u8 **, 0x24);
    (*(void (**)(u8 *))((u8 *) M2C_FIELD(profile, u8 **, 0) + 0x10))(profile);
    profile = M2C_FIELD(sequencer, u8 **, 0x24);
    (*(void (**)(u8 *))((u8 *) M2C_FIELD(profile, u8 **, 0) + 0x18))(profile);
    profile = M2C_FIELD(sequencer, u8 **, 0x24);
    (*(void (**)(u8 *))((u8 *) M2C_FIELD(profile, u8 **, 0) + 0x20))(profile);
    object14 = M2C_FIELD(sequencer, u8 **, 0x14);
    (*(void (**)(s32 *, u8 *))((u8 *) M2C_FIELD(object14, u8 **, 0) + 0x18))(dateB, object14);
    profile = M2C_FIELD(sequencer, u8 **, 0x24);
    (*(void (**)(u8 *, s32 *))((u8 *) M2C_FIELD(profile, u8 **, 0) + 0x2C))(profile, dateB);
    object14 = M2C_FIELD(sequencer, u8 **, 0x14);
    (*(void (**)(s32 *, u8 *))((u8 *) M2C_FIELD(object14, u8 **, 0) + 0x18))(dateA, object14);
    profile = M2C_FIELD(sequencer, u8 **, 0x24);
    (*(void (**)(u8 *, s32 *))((u8 *) M2C_FIELD(profile, u8 **, 0) + 0x34))(profile, dateA);
    return 1;
}
