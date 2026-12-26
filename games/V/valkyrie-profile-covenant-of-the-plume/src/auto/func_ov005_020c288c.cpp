/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov005_020c288c */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
void func_020583fc(void *self);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_0209fbb4[];
extern int data_020a1560[];
extern int data_020a15a4[];
extern int data_020a9614[];
extern int data_ov005_020c4b90[];
extern int data_ov005_020c4d18[];
extern int data_ov005_020c4f0c[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct ObjectVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7(int);
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual int getType();
};

struct Link {
    void *vtable;
    Link *next;
    Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    int unk_0C;
    int type;
    u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

struct Stage : public Object {
    int unk_18;
    int unk_1C;
    int unk_20;
    int unk_24;
    int unk_28;
    int unk_2C;
    int unk_30;
    u8 unk_34[0x9C];

    Stage() {
        vtable = data_ov005_020c4f0c;
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 0;
        unk_24 = 0;
        unk_28 = 0;
        unk_2C = 0;
        unk_30 = 0;
    }
    ~Stage();
};

struct Camera : public Object {
    u8 unk_18[0x88];

    Camera() {
        vtable = data_ov005_020c4b90;
    }
    ~Camera();
};

struct Effects : public Object {
    u8 unk_18[0x70];

    Effects() {
        vtable = data_ov005_020c4d18;
    }
    ~Effects();
};

/* Reference-counted base of the resources. */
struct TaskBase {
    void *vtable;
    int refs;

    TaskBase() {
        vtable = data_0209fbb4;
        refs   = 0;
    }
    ~TaskBase();
};

struct Font : public TaskBase {
    int unk_08;
    int unk_0C;

    Font() {
        vtable = data_020a9614;
        unk_08 = 0;
        unk_0C = 0;
    }
    ~Font();
};

struct SpriteBase {
    void *vtable;
    u8 unk_04[0x14];
    void *vtable2;
    u16 priority;
    u8 unk_1E[0x42];

    SpriteBase() {
        func_020583fc(this);
    }
    ~SpriteBase();
};

struct Sprite : public SpriteBase {
    int unk_60;
    int unk_64;
    int unk_68;
    int unk_6C;
    int unk_70;
    u16 unk_74;
    u16 unk_76;
    u8 unk_78;
    u8 unk_79;
    u8 unk_7A;

    Sprite() {
        vtable  = data_020a1560;
        vtable2 = data_020a15a4;
        unk_60  = 0;
        unk_64  = 0;
        unk_68  = 0;
        unk_6C  = 0;
        unk_70  = 0;
        unk_74  = 0;
        unk_76  = 0;
        unk_78  = 0;
        unk_79  = 1;
        unk_7A  = 1;
    }
    ~Sprite();
};

struct TextInfo {
    u8 unk_00[0x67];
    u8 kind;
    u8 stage;
    u8 unk_69;
    u8 actors;
};

struct Text {
    void *data;
    TextInfo *info;
    s32 width;
    s32 height;
    u8 unk_10[0x20];
    u16 *actors;
    u8 unk_34[0x80];

    Text() {
        data = 0;
    }
};

struct Display {
    u8 unk_000[0x18];
    u8 layers[0x990];
};

struct Actor {
    u8 unk_00[0x25];
    u8 loaded;
    u8 unk_26[0x44];
    u16 id;
};

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct ActorInfo {
    u16 file;
    u8 archive;
    u8 unk_03;
    u8 size;
};

struct Unit {
    u8 unk_00[0x78];
    u16 model;
    u8 unk_7A[0x9F];
    u8 active;
    u8 unk_11A[0x2E];
};

struct Place {
    u8 unk_00;
    u8 x;
    u8 y;
};

struct Scene {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ s32 archives[4];
    /* 0x020 */ Text *text;
    /* 0x024 */ Stage *stage;
    /* 0x028 */ Camera *camera;
    /* 0x02C */ Effects *effects;
    /* 0x030 */ u8 unk_030[0x108];
    /* 0x138 */ Font *font;
    /* 0x13C */ Actor *actors[128];
    /* 0x33C */ Sprite *sprites[128];
    /* 0x53C */ s32 unk_53C;
    /* 0x540 */ u8 unk_540[0x18];
    /* 0x558 */ s32 placeX;
    /* 0x55C */ s32 placeY;
    /* 0x560 */ u8 unk_560[0xC];
    /* 0x56C */ s32 count;
    /* 0x570 */ u8 unk_570[0x10];
    /* 0x580 */ s32 stageId;
    /* 0x584 */ s32 layer;
};

struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ s32 mode;
    /* 0x1C */ u32 step;
    /* 0x20 */ void *root;
    /* 0x24 */ void *loader;
    /* 0x28 */ void *requests;
    /* 0x2C */ Scene *scene;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 archive;
    /* 0x38 */ void *common;
    /* 0x3C */ Actor *fontFile;
    /* 0x40 */ void *fontData;
    /* 0x44 */ void *buffer;
};

struct System {
    u8 unk_00[0x5C];
    s32 unk_5C;
};

struct Game {
    u8 unk_00[0x30];
    s32 event;
    s32 place;
};

struct CharData {
    u8 unk_00[0x10];
    s32 size;
    void *data;
};

struct PaletteData {
    u8 unk_00[8];
    s32 size;
    void *data;
};

struct ScreenData {
    u8 unk_00[8];
    s32 size;
    u16 data[1];
};

extern "C" {
extern Display *data_020be12c;
extern System *data_020b8b98;
extern void *data_020b8a98;
extern Game data_020bcc00;
extern Unit data_020b8c08[];
extern const Place data_ov005_020c4c48[];
extern u8 data_ov005_020c4a8c[];
extern u8 data_ov005_020c4e00[];
extern u8 data_ov005_020c4e18[];
extern u8 data_ov005_020c4e30[];

s32 func_02066c30(void *loader, const void *name, s32 arg);
s32 func_02066c94(void *loader, s32 archive);
void func_02066d50(void *loader, s32 archive);
void *func_02066d90(void *loader, u16 id, s32 archive, s32 arg3, s32 arg4);
s32 func_02066eac(void *loader, void *file);
s32 func_02081e8c(s32 id);
void func_02081ec0(Text *text, void *file);
Actor *func_02066110(void *requests, s32 arg1, s32 id, s32 archive, s32 palette, s32 arg5, Vec3 *pos);
void *func_02068470(void *file, s32 index);
void func_0204e454(void *file);
void func_020210bc(void *file, CharData **out);
void func_02021108(void *file, PaletteData **out);
void func_02021154(void *file, ScreenData **out);
void func_02005a7c(void *data, s32 size);
void func_02003b60(void *data, s32 offset, s32 size);
void func_02003368(void *data, s32 offset, s32 size);
void *func_0204e51c(void *heap, s32 size);
void func_0200713c(const void *src, void *dst, s32 size);
void func_0207cd08(Display *display, void *setup, Actor *font, s32 arg3, void *screen);
s32 func_0207b4a8(void *layers, s32 width, s32 height);
void func_0204ffe4(void *root, void *object);
void func_02064b08(Font *font, void *file, s32 arg2);
ActorInfo *func_0206b02c(u16 id);
void func_02067c68(Sprite *sprite, Actor *actor, u16 arg2);
void func_ov005_020c0af4(Camera *camera);
void func_ov005_020c1c90(Effects *effects);
void func_ov005_020c2620(Screen *self);
void func_ov005_020c4044(Stage *stage, u8 id);
s32 func_ov005_020c40a0(Stage *stage);
void func_ov005_020c40c4(Stage *stage);
}

static inline void LoadChar(void *file, s32 offset) {
    CharData *out;
    func_020210bc(file, &out);
    s32 size   = out->size;
    void *data = out->data;
    func_02005a7c(data, size);
    func_02003b60(data, offset, size);
}

static inline void LoadPalette(void *file, s32 offset) {
    PaletteData *out;
    func_02021108(file, &out);
    s32 size   = out->size;
    void *data = out->data;
    func_02005a7c(data, size);
    func_02003368(data, offset, size);
}

static inline void LoadScreen(Screen *self, void *file) {
    ScreenData *out;
    func_02021154(file, &out);
    s32 size     = out->size;
    void *buffer = func_0204e51c(data_020b8a98, size);
    self->buffer = buffer;
    func_0200713c(out->data, buffer, size);
}

static inline Unit *GetUnit(u8 id) {
    return &data_020b8c08[(u32) (id - 1)];
}

static inline s32 IsLoaded(Scene *scene) {
    int i;
    s32 loaded = 1;
    for (i = 0; i < scene->count; i++) {
        if (scene->actors[i] != 0 && scene->actors[i]->loaded == 0) {
            loaded = 0;
            break;
        }
    }
    return loaded;
}

extern "C" void func_ov005_020c288c(Screen *self) {
    for (;;) {
        switch (self->step) {
            case 0:
                self->scene->archives[1] = func_02066c30(self->loader, data_ov005_020c4e00, 0);
                self->step++;
                return;
            case 1:
                func_ov005_020c2620(self);
                self->step++;
                return;
            case 2:
                if (func_02066c94(self->loader, self->scene->archives[1]) == 0) {
                    return;
                }
                self->scene->archives[0] = func_02066c30(self->loader, data_ov005_020c4e18, 0);
                self->step++;
                return;
            case 3:
                if (func_02066c94(self->loader, self->scene->archives[0]) == 0) {
                    return;
                }
                self->step++;
                return;
            case 4:
                self->archive = func_02066c30(self->loader, data_ov005_020c4e30, 1);
                self->step++;
                return;
            case 5:
                if (func_02066c94(self->loader, self->archive) == 0) {
                    return;
                }
                self->buffer = func_02066d90(self->loader, func_02081e8c(data_020bcc00.event), self->archive, 0, 1);
                self->step++;
                return;
            case 6: {
                if (func_02066eac(self->loader, self->buffer) == 0) {
                    return;
                }
                func_02066d50(self->loader, self->archive);
                Text *text        = new Text;
                self->scene->text = text;
                func_02081ec0(text, self->buffer);
                self->common   = func_02066d90(self->loader, 2, 0, 1, 0);
                self->fontFile = func_02066110(self->requests, 1, 2, self->scene->archives[0], 0, 0, 0);
                self->step++;
                return;
            }
            case 7:
                if (func_02066eac(self->loader, self->common) == 0) {
                    return;
                }
                LoadChar(func_02068470(self->common, 1), 0);
                LoadPalette(func_02068470(self->common, 2), 0);
                LoadScreen(self, func_02068470(self->common, 3));
                func_0204e454(self->common);
                self->step++;
                return;
            case 8: {
                if (self->fontFile->loaded == 0) {
                    return;
                }
                Display *display = new Display;
                data_020be12c    = display;
                func_0207cd08(display, data_ov005_020c4a8c, self->fontFile, 0, self->buffer);
                self->scene->layer = func_0207b4a8(display->layers, self->scene->text->width, self->scene->text->height);
                if (self->scene->text->info->kind == 2) {
                    self->scene->unk_53C = 0;
                    self->step           = 9;
                } else {
                    self->scene->unk_53C = 1;
                    self->step           = 13;
                }
                break;
            }
            case 9: {
                s32 id;
                s32 x;
                s32 y;
                if (data_020bcc00.event >= 0x295 && data_020bcc00.event <= 0x2B2) {
                    id                 = data_020bcc00.place;
                    const Place *place = &data_ov005_020c4c48[(u32) (id - 1)];
                    x                  = place->x - 1;
                    y                  = place->y - 1;
                } else {
                    x  = 0;
                    y  = 0;
                    id = self->scene->text->info->stage;
                }
                self->scene->stageId = id;
                self->scene->placeX  = x;
                self->scene->placeY  = y;
                Stage *stage         = new Stage;
                self->scene->stage   = stage;
                func_ov005_020c4044(stage, self->scene->stageId);
                self->step++;
                return;
            }
            case 10: {
                if (func_ov005_020c40a0(self->scene->stage) == 0) {
                    return;
                }
                func_ov005_020c40c4(self->scene->stage);
                func_0204ffe4(self->root, self->scene->stage);
                Camera *camera      = new Camera;
                self->scene->camera = camera;
                func_ov005_020c0af4(camera);
                func_0204ffe4(self->root, camera);
                Effects *effects     = new Effects;
                self->scene->effects = effects;
                func_ov005_020c1c90(effects);
                func_0204ffe4(self->root, effects);
                self->fontData = func_02066d90(self->loader, 0x9D, self->scene->archives[0], 1, 0);
                self->step++;
                return;
            }
            case 11: {
                if (func_02066eac(self->loader, self->fontData) == 0) {
                    return;
                }
                Font *font        = new Font;
                self->scene->font = font;
                func_02064b08(font, self->fontData, 1);
                Unit *unit;
                s32 file;
                ActorInfo *info;
                int slot;
                int i;
                u16 id;
                s32 archive;
                u16 entry;
                Actor *actor;
                int size;
                int count;
                u8 palette;
                Vec3 pos;
                slot               = 3;
                count              = self->scene->text->info->actors;
                self->scene->count = count;
                for (i = 0; i < count; i++) {
                    entry   = self->scene->text->actors[i];
                    id      = entry & 0xFFF;
                    palette = ((entry >> 12) & 0xF) + 1;
                    if (id >= 0xFF0) {
                        unit = 0;
                        for (; slot <= 20; slot++) {
                            Unit *p = GetUnit(slot);
                            if (p->active != 0) {
                                unit = p;
                                break;
                            }
                        }
                        if (unit == 0) {
                            continue;
                        }
                        id = unit->model;
                        slot++;
                    }
                    info                   = func_0206b02c(id);
                    file                   = info->file;
                    archive                = self->scene->archives[info->archive];
                    size                   = info->size;
                    pos.y                  = -(size << 11);
                    pos.z                  = (size + 0x20) << 12;
                    pos.x                  = 0;
                    actor                  = func_02066110(self->requests, 0, file, archive, palette, 0, &pos);
                    actor->id              = id;
                    self->scene->actors[i] = actor;
                }
                self->step++;
                return;
            }
            case 12:
                if (!IsLoaded(self->scene)) {
                    return;
                }
                for (int i = 0; i < self->scene->count; i++) {
                    Actor *actor = self->scene->actors[i];
                    if (actor != 0) {
                        Sprite *sprite          = new Sprite;
                        self->scene->sprites[i] = sprite;
                        func_02067c68(sprite, actor, 0);
                        sprite->priority |= 1;
                    }
                }
                self->step = 14;
                return;
            case 13:
                self->step = 14;
                return;
            case 14:
                data_020b8b98->unk_5C = 30;
                self->mode            = 0;
                self->flags |= 1;
                return;
            default:
                return;
        }
    }
}
