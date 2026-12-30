/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 v;
} Fx32;

typedef struct {
    u8 unk_00[4];
    s32 value0;
    s32 frame1;
    s32 value1;
    s32 frame2;
    s32 value2;
    s32 frame3;
    s32 value3;
    s32 frame4;
    s32 value4;
} EnvelopeData;

typedef struct {
    u8 unk_00[4];
    EnvelopeData *data;
    s32 frame;
    s32 value;
} EnvelopePlayer;

void Fx32_DivTo(Fx32 *, Fx32 *, s32);
void Fx32_Lerp(Fx32 *, Fx32, Fx32, Fx32);

void EnvelopeFCurvePlayer_Update(EnvelopePlayer *player) {
    EnvelopeData *envelope;
    s32 frame;
    s32 end1;
    s32 end2;
    s32 end3;
    frame    = ++player->frame;
    envelope = player->data;
    if (frame < (end1 = envelope->frame1)) {
        Fx32 result;
        Fx32 from;
        Fx32 to;
        Fx32 ratio;
        Fx32 elapsed;
        elapsed.v = frame << 16;
        to.v      = player->data->value1;
        from.v    = player->data->value0;
        Fx32_DivTo(&ratio, &elapsed, end1);
        Fx32_Lerp(&result, from, to, ratio);
        player->value = result.v;
    } else if (frame < (end2 = envelope->frame2)) {
        Fx32 result;
        Fx32 from;
        Fx32 to;
        Fx32 ratio;
        Fx32 elapsed;
        elapsed.v = (frame - end1) << 16;
        to.v      = player->data->value2;
        from.v    = player->data->value1;
        Fx32_DivTo(&ratio, &elapsed, end2 - end1);
        Fx32_Lerp(&result, from, to, ratio);
        player->value = result.v;
    } else if (frame < (end3 = envelope->frame3)) {
        Fx32 result;
        Fx32 from;
        Fx32 to;
        Fx32 ratio;
        Fx32 elapsed;
        elapsed.v = (frame - end2) << 16;
        to.v      = player->data->value3;
        from.v    = player->data->value2;
        Fx32_DivTo(&ratio, &elapsed, end3 - end2);
        Fx32_Lerp(&result, from, to, ratio);
        player->value = result.v;
    } else {
        Fx32 result;
        Fx32 from;
        Fx32 to;
        Fx32 ratio;
        Fx32 elapsed;
        s32 end4  = envelope->frame4;
        elapsed.v = (frame - end3) << 16;
        to.v      = player->data->value4;
        from.v    = player->data->value3;
        Fx32_DivTo(&ratio, &elapsed, end4 - end3);
        Fx32_Lerp(&result, from, to, ratio);
        player->value = result.v;
    }
}
