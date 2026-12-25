/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Screen;

typedef struct Layer {
    /* 0x00 */ u16 *map;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u8 stride;
} Layer;

typedef struct Canvas {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Layer layers[8];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int x;
    /* 0x78 */ int y;
    /* 0x7C */ int pitch;
    /* 0x80 */ int unk_80;
    /* 0x84 */ u8 visible;
} Canvas;

typedef struct Part {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ bool visible;
    /* 0x1D */ u8 busy;
    /* 0x20 */ int value;
} Part;

typedef struct Banner {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x1E */ u8 unk_1E[0xA];
    /* 0x28 */ int unk_28;
    /* 0x2C */ u8 unk_2C[0x58];
    /* 0x84 */ int unk_84;
    /* 0x88 */ u8 unk_88;
    /* 0x89 */ u8 unk_89;
    /* 0x8A */ u8 unk_8A[2];
    /* 0x8C */ u8 unk_8C;
} Banner;

typedef struct Marker {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0x5B];
    /* 0x78 */ int frame;
    /* 0x7C */ u8 unk_7C[7];
    /* 0x83 */ u8 frameDirty;
} Marker;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0x70];
    /* 0x070 */ int place; /* 1-based */
    /* 0x074 */ u8 unk_074[0x3AC];
    /* 0x420 */ u8 places[25];
} Game;

typedef struct Save {
    /* 0x000 */ u8 unk_000[0xD94];
    /* 0xD94 */ int money;
} Save;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ Part *unk_40;
    /* 0x44 */ Part *unk_44;
    /* 0x48 */ Part *unk_48;
    /* 0x4C */ Part *unk_4C;
    /* 0x50 */ Part *unk_50[2];
    /* 0x58 */ Part *digits[3];
    /* 0x64 */ Part *colons[2];
    /* 0x6C */ Marker *markers[25];
    /* 0xD0 */ u8 unk_D0[0x50];
    /* 0x120 */ Part *unk_120;
    /* 0x124 */ u8 unk_124[0x24];
    /* 0x148 */ Part *money;
    /* 0x14C */ u8 unk_14C[0x1C];
    /* 0x168 */ Banner *banner;
    /* 0x16C */ int unk_16C;
    /* 0x170 */ Part *unk_170;
    /* 0x174 */ Part *unk_174;
    /* 0x178 */ u8 unk_178[0x154];
    /* 0x2CC */ s16 unk_2CC;
    /* 0x2CE */ s16 unk_2CE;
    /* 0x2D0 */ s16 unk_2D0;
    /* 0x2D2 */ s16 unk_2D2;
    /* 0x2D4 */ s16 unk_2D4;
    /* 0x2D6 */ u8 unk_2D6[3];
    /* 0x2D9 */ u8 page;
    /* 0x2DA */ u8 unk_2DA[2];
    /* 0x2DC */ u8 unk_2DC;
    /* 0x2DD */ u8 unk_2DD[3];
    /* 0x2E0 */ u8 unk_2E0;
} Window;

extern Game data_020bcc00;
extern Save data_020bbc00;
extern int data_020bc990; /* play time in frames */
extern u8 data_ov003_020d7c28[];

extern int func_02000fd0(int a, int b);
extern int func_0200100c(int a, int b);
extern void func_0207b5f0(Layer *layer);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_ClearLayer(Canvas *canvas, int layer) {
    func_0207b5f0(&canvas->layers[layer]);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline void Part_SetVisible(Part *part, bool visible) {
    part->visible = visible;
    part->dirty   = 1;
}

static inline void Part_SetValue(Part *part, int value) {
    part->value = value;
    part->dirty = 1;
}

static inline void Banner_Hide(Banner *banner) {
    banner->unk_88  = 0;
    banner->unk_89  = 0;
    banner->unk_8C  = 1;
    banner->visible = 0;
    banner->dirty   = 1;
}

static inline void Marker_SetVisible(Marker *marker, int visible) {
    marker->visible = visible;
    marker->dirty   = 1;
}

static inline void Marker_SetFrame(Marker *marker, int frame) {
    marker->frame      = frame;
    marker->frameDirty = 1;
}

void func_ov003_020d1508(Window *self) {
    int time[3];
    int seconds;
    bool blink;
    int *frames;
    Part *part;
    int i;
    int j;

    for (;;) {
        switch (self->step) {
            case 0:
                if (self->page == 1) {
                    self->step = 1;
                    continue;
                }
                Banner_Hide(self->banner);
                self->step++;
                return;
            case 1:
                Canvas_ClearLayer(self->canvas, 5);
                Canvas_ClearLayer(self->canvas, 6);
                Canvas_ClearLayer(self->canvas, 7);
                Part_SetVisible(self->unk_120, 0);
                Part_SetVisible(self->unk_170, 0);
                Part_SetVisible(self->unk_174, 0);
                self->unk_2CC = self->unk_2CE = 0;
                self->unk_2D2 = self->unk_2D4 = 0;
                Part_SetVisible(self->unk_40, true);
                Part_SetVisible(self->unk_44, true);
                Part_SetVisible(self->unk_48, true);
                if (self->unk_2DC == 0) {
                    Part_SetVisible(self->unk_4C, true);
                }
                for (i = 0; i < 2; i++) {
                    Part_SetVisible(self->unk_50[i], true);
                }
                if (data_020bcc00.place != 0) {
                    int place = data_020bcc00.place;
                    for (j = 0; j < 25; j++) {
                        Marker *marker = self->markers[j];
                        if (marker != NULL) {
                            int id  = j + 1;
                            u8 kind = data_020bcc00.places[id - 1];
                            if ((kind & 0x80) || kind == 0 || (kind == 5 && id != place)) {
                                Marker_SetVisible(marker, 0);
                            } else {
                                int frame = data_ov003_020d7c28[kind - 1];
                                if (id == place) {
                                    frame++;
                                }
                                Marker_SetFrame(marker, frame);
                                Marker_SetVisible(marker, true);
                            }
                        }
                    }
                }
                self->page    = 1;
                self->unk_2E0 = 0;
                self->step++;
            case 2:
                part = self->money;
                Part_SetVisible(part, true);
                Part_SetValue(part, data_020bbc00.money);
                frames  = &data_020bc990;
                seconds = func_02000fd0(*frames, 60);
                time[2] = func_0200100c(seconds, 60);
                time[1] = func_0200100c(func_02000fd0(seconds, 60), 60);
                time[0] = func_02000fd0(seconds, 3600);
                for (i = 0; i < 3; i++) {
                    int value = time[i];
                    part      = self->digits[i];
                    Part_SetVisible(part, true);
                    Part_SetValue(part, value);
                }
                blink = func_0200100c(*frames, 60) < 30;
                for (i = 0; i < 2; i++) {
                    Part_SetVisible(self->colons[i], blink);
                }
                return;
            default:
                return;
        }
    }
}
}
