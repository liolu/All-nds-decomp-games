#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Quad {
    Vec3 v[6];
};

struct Body {
    Vec3 position;
    Vec3 velocity[3];
    s32 unk_30[3];
    f32 angle;
    f32 unk_40;
    f32 heading;
    f32 spin;
    s32 unk_4C[2];
    s8 unk_54;
    u8 pad_55[3];
    s32 unk_58;
    s8 hit;
    s8 standing;
    u8 pad_5E[2];
};

struct Self {
    u8 pad_000[0x300];
    Quad cornersA;
    Quad cornersB;
    Quad cornersC;
    Body origin;
    Body lane;
    Body handle;
    Body ball;
};

struct WindowOv011 {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;

    WindowOv011(s32 l, s32 t, s32 r, s32 b) {
        left   = l;
        top    = t;
        bottom = b;
        right  = r;
    }
    ~WindowOv011();
};

/* The settings of the bowling game. */
struct Bowling {
    struct Pin {
        f32 modelScale;
        f32 handleZ;
    };
    struct View {
        f32 eyeZ;
        f32 ballScale;
        f32 pinHeight;
    };
    static s16 textY;
    static s16 textX;
    static f32 laneScale;
    static const f32 ballRadius;
    static f32 eyeY;
    static const f32 halfPinLength;
    static const f32 pinLength;
    static const f32 pinScale;
    static f32 pinsZ;
    static f32 laneHeight;
    static const f32 pinRadius;
    static const f32 laneWidth;
    static char *text;
    static f32 stopLine;
    static const f32 pinDiameter;
    static Pin pin;
    static View view;
    static WindowOv011 quitButton;
};

/* These four are used by the other files of the overlay under these names: the field of view, the speed, half of the width
   of the lane and the second button. */
extern "C" {
extern s16 data_ov011_02208460;
extern s32 data_ov011_02208478;
extern f32 data_ov011_022087e0;
extern WindowOv011 data_ov011_0220880c;
extern char data_ov011_022085e0[];
}

/* The order of these definitions gives the order of the addresses and of the initialiser. */
s32 data_ov011_02208478 = 0x3E8000;
WindowOv011 Bowling::quitButton(0xE4, 0, 0xFC, 0x20);
f32 Bowling::laneHeight   = 1.0f;
Bowling::Pin Bowling::pin = {0.54f, 11.1f};
s16 data_ov011_02208460   = 0x1E;
WindowOv011 data_ov011_0220880c(0xC0, 0x48, 0x100, 0x78);
Bowling::View Bowling::view      = {5.3f, 0.38f, 0.8f};
s16 Bowling::textX               = 0xF0;
const f32 Bowling::laneWidth     = 6.2f * laneHeight;
s16 Bowling::textY               = 0x60;
f32 Bowling::stopLine            = -13.2f;
f32 Bowling::eyeY                = 3.0f;
f32 data_ov011_022087e0          = 0.5f * Bowling::laneWidth;
const f32 Bowling::pinScale      = view.pinHeight / 0.33f;
const f32 Bowling::ballRadius    = 0.3f * pinScale;
const f32 Bowling::pinDiameter   = 0.2 * pinScale;
f32 Bowling::laneScale           = 1.0f;
const f32 Bowling::pinRadius     = 0.5f * pinDiameter;
const f32 Bowling::pinLength     = 1.0 * pinScale;
f32 Bowling::pinsZ               = -5.5f;
const f32 Bowling::halfPinLength = 0.5f * pinLength;
char *Bowling::text              = data_ov011_022085e0;

extern "C" {
void func_020cfff8(void *dst, const void *src, u32 size);
void func_ov011_02203270(Self *self);
void func_ov011_02203504(Self *self);
void func_ov011_02207bfc(Self *self, const Body *src, Body *dst);
extern const Quad data_ov011_02208268;
extern const Quad data_ov011_022082b0;

s32 func_ov011_0220301c(Self *self) {
    s32 i;

    Quad cornersA = data_ov011_02208268;
    func_020cfff8(&self->cornersA, &cornersA, sizeof(cornersA));
    Quad cornersB = data_ov011_022082b0;
    func_020cfff8(&self->cornersB, &cornersB, sizeof(cornersB));
    func_ov011_02203270(self);
    self->origin.unk_58     = 0;
    self->origin.position.x = 0;
    self->origin.position.y = 0;
    self->origin.position.z = 0;
    for (i = 0; i < 3; i++) {
        self->ball.velocity[i].x = 0;
        self->ball.velocity[i].y = 0;
        self->ball.velocity[i].z = 0;
    }
    self->origin.unk_30[0] = 0;
    self->origin.unk_30[1] = 0;
    self->origin.unk_30[2] = 0;
    self->origin.angle     = 0.0f;
    self->origin.unk_40    = 0.0f;
    self->origin.heading   = 0.0f;
    self->origin.spin      = 0.0f;
    self->origin.unk_4C[0] = 0;
    self->origin.unk_4C[1] = 0;
    self->origin.unk_54    = 0;
    self->origin.hit       = 0;
    self->origin.standing  = 1;
    func_ov011_02207bfc(self, &self->origin, &self->lane);
    func_ov011_02207bfc(self, &self->origin, &self->handle);
    func_ov011_02207bfc(self, &self->origin, &self->ball);
    self->lane.unk_40 = 1.0f;
    self->lane.position.z =
        (s32) (Bowling::pin.handleZ > 0.0f ? 0.5f + 4096.0f * Bowling::pin.handleZ : 4096.0f * Bowling::pin.handleZ - 0.5f);
    self->ball.position.z = 0x2800;
    self->ball.position.y = (s32) (Bowling::view.ballScale > 0.0f ? 0.5f + 4096.0f * Bowling::view.ballScale
                                                                  : 4096.0f * Bowling::view.ballScale - 0.5f);
    self->ball.angle      = 0.4f;
    self->handle.position.y =
        (s32) (Bowling::ballRadius > 0.0f ? 0.5f + 4096.0f * Bowling::ballRadius : 4096.0f * Bowling::ballRadius - 0.5f);
    func_ov011_02203504(self);
    return 1;
}
}
