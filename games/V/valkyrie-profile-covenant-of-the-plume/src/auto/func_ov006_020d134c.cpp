/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020d134c */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
extern int data_0209f7fc[];
extern int data_0209f938[];
void func_02067f38(void *self);
void func_ov006_020caa28(void *self);
extern int data_0209fbb4[];
extern int data_020a9614[];
extern int data_ov006_020ee438[];
extern int data_ov006_020edf2c[];
extern int data_ov006_020ee510[];
extern int data_ov006_020ee4d4[];
extern int data_ov006_020ede98[];
extern int data_ov006_020ee0fc[];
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

extern "C" extern int data_020a94dc[];

struct Task : public Object {
    s32 mode;
    s32 step;

    Task() {
        vtable = data_020a94dc;
        mode   = 0;
        step   = 0;
        flags |= 1;
    }
    ~Task();
};

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Actor {
    u8 unk_00[0x25];
    u8 loaded;
};

struct System {
    u8 unk_00[0x5C];
    s32 unk_5C;
};

struct Cell {
    s32 height;
    s32 unk_04[3];
};

struct Stage : public Object {
    u8 unk_18[0x38];
    Cell *cells;
    u8 unk_54[0xA6];
    u8 width;
    u8 height;

    Stage() {
        vtable = data_ov006_020ee438;
    }
    ~Stage();
};

struct Camera : public Object {
    u8 unk_18[0x74];

    Camera() {
        vtable = data_ov006_020edf2c;
    }
    ~Camera();
};

struct Mesh {
    s32 unk_00[0x15];

    Mesh() {
        func_02067f38(this);
    }
    ~Mesh();
};

struct Cursor : public Object {
    Mesh mesh;

    Cursor() {
        vtable = data_ov006_020ee510;
    }
    ~Cursor();
};

struct Range : public Object {
    u8 unk_18[8];

    Range() {
        vtable = data_ov006_020ee4d4;
    }
    ~Range();
};

struct Effects : public Object {
    u8 unk_18[0x33C];

    Effects() {
        vtable = data_ov006_020ede98;
    }
    ~Effects();
};

struct Director : public Task {
    u8 unk_20[0x120];

    Director() {
        vtable = data_ov006_020ee0fc;
    }
    ~Director();
};

struct Model {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void SetPos(s32 x, s32 y, s32 z);
};

struct ChestModel {
    u8 unk_00[0xC];
    Model *model;
};

struct Chest {
    u8 unk_00[0x20];
    Vec3 pos;
    u8 unk_2C[0x38];
    ChestModel *model;
    u8 unk_68[0x10];
    u8 visible;

    Chest() {
        func_ov006_020caa28(this);
    }
    ~Chest();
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

struct TextInfo {
    u8 unk_00[0x68];
    u8 stage;
    u8 unk_69[3];
    u8 turns;
};

struct ChestInfo {
    u16 id;
    u8 x;
    u8 y;
};

struct Text {
    void *data;
    TextInfo *info;
    u8 unk_08[0x20];
    ChestInfo *chests;
    u8 unk_2C[0x88];

    Text() {
        data = 0;
    }
};

struct Loader {
    u8 unk_00[0x14];
    u8 flags;
    s32 mode;
    s32 step;
    u8 unk_20[0xC];
    u8 unit;
};

struct Result {
    u8 unk_00[0x170];
};

struct Scene {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ s32 archive;
    /* 0x014 */ s32 unk_014;
    /* 0x018 */ Loader *unitLoader;
    /* 0x01C */ Text *text;
    /* 0x020 */ Director *director;
    /* 0x024 */ Stage *stage;
    /* 0x028 */ Camera *camera;
    /* 0x02C */ Cursor *cursor;
    /* 0x030 */ Range *range;
    /* 0x034 */ Effects *effects;
    /* 0x038 */ u8 unk_038[0x64];
    /* 0x09C */ Chest *chests[8];
    /* 0x0BC */ u8 unk_0BC[0x28];
    /* 0x0E4 */ void *stageFile;
    /* 0x0E8 */ u8 unk_0E8[0x20];
    /* 0x108 */ Font *font;
    /* 0x10C */ Font *numbers;
    /* 0x110 */ Actor *cursorFile;
    /* 0x114 */ void *file114;
    /* 0x118 */ void *file118;
    /* 0x11C */ void *file11C;
    /* 0x120 */ void *chestFile;
    /* 0x124 */ u8 unk_124[0x10];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ s32 cellCount;
    /* 0x13C */ s32 width;
    /* 0x140 */ s32 height;
    /* 0x144 */ u8 *unk_144;
    /* 0x148 */ void *unk_148;
    /* 0x14C */ u8 unk_14C[8];
    /* 0x154 */ void *unk_154;
    /* 0x158 */ u8 unk_158[0xC];
    /* 0x164 */ void *unk_164;
    /* 0x168 */ u8 unk_168[0x264];
    /* 0x3CC */ s32 event;
    /* 0x3D0 */ u8 unk_3D0[0x50];
    /* 0x420 */ u8 stageId;
    /* 0x421 */ u8 unk_421[0x1C];
    /* 0x43D */ u8 unk_43D;
    /* 0x43E */ u8 unk_43E[6];
    /* 0x444 */ Result *result;
    /* 0x448 */ u8 turns;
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
    /* 0x30 */ s32 archive;
    /* 0x34 */ s32 textArchive;
    /* 0x38 */ s32 unk_38[5];
    /* 0x4C */ void *numberFile;
    /* 0x50 */ void *fontFile;
    /* 0x54 */ void *buffer;
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ s32 index;
    /* 0x60 */ u8 unit;
    /* 0x61 */ u8 ready;
};

struct Game {
    u8 unk_000[0x30];
    s32 event;
    s32 place;
    u8 unk_038[0x765];
    u8 stage;
};

struct Unit {
    u32 flags;
    u8 unk_04[0x6E];
    u16 model;
    u8 unk_74[0x9C];
    u8 kind;
    u8 unk_111[0x37];
};

struct Flags {
    u8 unk_00[0x1C];
    u32 unk_1C;
    u8 unk_20[0x30];
    u8 chests;
};

struct StageFiles {
    u8 file;
    u8 unk_01;
};

extern "C" {
extern Game data_020bcc00;
extern Flags data_020bc98c;
extern Unit data_020bafe8[];
extern const StageFiles data_02094e94[];
extern void *data_020b8260;
extern System *data_020b8b98;
extern Cell *data_ov006_020ee3d4;
extern s32 data_ov006_020efcc8;
extern s32 data_ov006_020efcc4;
extern s32 data_ov006_020efcc0;
extern u8 data_ov006_020ee250[];
extern u8 data_ov006_020ee268[];

s32 func_02066c30(void *loader, const void *name, s32 arg);
s32 func_02066c94(void *loader, s32 archive);
void func_02066d50(void *loader, s32 archive);
void *func_02066d90(void *loader, u16 id, s32 archive, s32 arg3, s32 arg4);
s32 func_02066eac(void *loader, void *file);
s32 func_02081e8c(s32 id);
void func_02081ec0(Text *text, void *file);
Actor *func_02066110(void *requests, s32 arg1, s32 id, s32 archive, s32 palette, s32 arg5, Vec3 *pos);
void *func_0204e3a0(s32 size);
void func_0204ffe4(void *root, void *object);
void func_02064b08(Font *font, void *file, s32 arg2);
void func_ov006_020d10e4(Screen *self);
void func_ov006_020c1b0c(Scene *scene);
void func_ov006_020d3d60(Stage *stage);
void func_ov006_020c72f4(Camera *camera);
void func_ov006_020d43ac(Cursor *cursor);
void func_ov006_020d4648(Range *range);
void func_ov006_020c63d4(Effects *effects);
void func_ov006_020cab18(Chest *chest, void *file, s32 arg2);
void func_ov006_020c7170(ChestModel *model, s32 visible);
void func_ov006_020cadd0(Director *director);
void func_ov006_020c1e68(Scene *scene);
void func_ov006_020de884(Result *result, Scene *scene);
}

static inline Unit *GetUnit(u8 id) {
    return &data_020bafe8[(u32) (id - 1)];
}

static inline void Clear(u8 *p, s32 n) {
    for (int i = 0; i < n; i++) {
        *p++ = 0;
    }
}

static inline void Chest_SetPos(Chest *chest, s32 x, s32 y, s32 z) {
    chest->pos.x = x;
    chest->pos.y = y;
    chest->pos.z = z;
    chest->model->model->SetPos(x, y, z);
}

static inline void Chest_SetVisible(Chest *chest, s32 visible) {
    chest->visible = visible;
    func_ov006_020c7170(chest->model, visible);
}

static inline void Loader_Start(Loader *loader, u8 id) {
    loader->unit = id;
    loader->mode = 1;
    loader->step = 0;
    loader->flags &= ~1;
}

static inline ChestInfo *GetInfo(Text *text, int i) {
    return &text->chests[i];
}
extern "C" void func_ov006_020d134c(Screen *self) {
    switch (self->step) {
        case 0:
            self->archive        = func_02066c30(self->loader, data_ov006_020ee250, 1);
            self->scene->archive = self->archive;
            self->step++;
            return;
        case 1:
            func_ov006_020d10e4(self);
            func_ov006_020c1b0c(self->scene);
            self->step++;
            return;
        case 2:
            if (func_02066c94(self->loader, self->archive) == 0) {
                return;
            }
            self->textArchive = func_02066c30(self->loader, data_ov006_020ee268, 1);
            self->step++;
            return;
        case 3: {
            if (func_02066c94(self->loader, self->textArchive) == 0) {
                return;
            }
            s32 event          = data_020bcc00.event;
            self->scene->event = event;
            self->buffer       = func_02066d90(self->loader, func_02081e8c(event), self->textArchive, 0, 1);
            self->step++;
            return;
        }
        case 4: {
            if (func_02066eac(self->loader, self->buffer) == 0) {
                return;
            }
            func_02066d50(self->loader, self->textArchive);
            Text *text        = new Text;
            self->scene->text = text;
            func_02081ec0(text, self->buffer);
            self->scene->turns = self->scene->text->info->turns - 1;
            if (self->scene->event == 2) {
                self->scene->unk_43D = 0;
            }
            s32 stage = data_020bcc00.stage;
            if (stage == 0) {
                stage = self->scene->text->info->stage;
            }
            self->scene->stageId   = stage;
            data_020bcc00.place    = stage;
            self->scene->stageFile = func_02066d90(self->loader, data_02094e94[(u32) (stage - 1)].file, self->archive, 0, 1);
            self->step++;
            return;
        }
        case 5: {
            if (func_02066eac(self->loader, self->scene->stageFile) == 0) {
                return;
            }
            Stage *stage       = new Stage;
            self->scene->stage = stage;
            func_ov006_020d3d60(stage);
            func_0204ffe4(self->root, stage);
            Camera *camera      = new Camera;
            self->scene->camera = camera;
            func_ov006_020c72f4(camera);
            func_0204ffe4(self->root, camera);
            Cell *cells            = self->scene->stage->cells;
            self->scene->cells     = cells;
            s32 width              = self->scene->stage->width;
            self->scene->width     = width;
            s32 height             = self->scene->stage->height;
            self->scene->height    = height;
            s32 count              = width * height;
            self->scene->cellCount = count;
            u8 *map                = (u8 *) func_0204e3a0(count);
            self->scene->unk_144   = map;
            Clear(map, count);
            self->scene->unk_148 = func_0204e3a0(count * 2);
            self->scene->unk_154 = func_0204e3a0(count);
            self->scene->unk_164 = func_0204e3a0(count);
            data_ov006_020ee3d4  = cells;
            data_ov006_020efcc4  = count;
            data_ov006_020efcc8  = width;
            data_ov006_020efcc0  = height;
            Vec3 pos;
            pos.x                   = 0;
            pos.y                   = 0;
            pos.z                   = 0x100000;
            self->scene->cursorFile = func_02066110(self->requests, 0, 4, self->archive, 0, 0, &pos);
            self->step++;
            return;
        }
        case 6:
            if (self->scene->cursorFile->loaded == 0) {
                return;
            }
            self->scene->file114 = func_02066d90(self->loader, 0x9F, self->archive, 0, 0);
            self->step++;
            return;
        case 7: {
            if (func_02066eac(self->loader, self->scene->file114) == 0) {
                return;
            }
            Cursor *cursor      = new Cursor;
            self->scene->cursor = cursor;
            func_ov006_020d43ac(cursor);
            func_0204ffe4(self->root, cursor);
            Range *range       = new Range;
            self->scene->range = range;
            func_ov006_020d4648(range);
            func_0204ffe4(self->root, range);
            self->numberFile = func_02066d90(self->loader, 0x9E, self->archive, 1, 0);
            self->step++;
            return;
        }
        case 8: {
            if (func_02066eac(self->loader, self->numberFile) == 0) {
                return;
            }
            Font *numbers        = new Font;
            self->scene->numbers = numbers;
            func_02064b08(numbers, self->numberFile, 1);
            Effects *effects     = new Effects;
            self->scene->effects = effects;
            func_ov006_020c63d4(effects);
            func_0204ffe4(self->root, effects);
            self->scene->file118 = func_02066d90(self->loader, 0xA6, self->archive, 0, 0);
            self->step++;
            return;
        }
        case 9:
            if (func_02066eac(self->loader, self->scene->file118) == 0) {
                return;
            }
            self->scene->file11C = func_02066d90(self->loader, 0xBC, self->archive, 0, 0);
            self->step++;
            return;
        case 10:
            if (func_02066eac(self->loader, self->scene->file11C) == 0) {
                return;
            }
            self->scene->chestFile = func_02066d90(self->loader, 0xCE, self->archive, 0, 0);
            self->step++;
            return;
        case 11: {
            if (func_02066eac(self->loader, self->scene->chestFile) == 0) {
                return;
            }
            s32 open = (data_020bc98c.unk_1C & 0x10) ? 1 : 0;
            {
                int i;
                Unit *units = data_020bafe8;
                for (i = 0; i < 4; i++) {
                    Unit *unit = &units[(u32) ((u8) (i + 1) - 1)];
                    if (unit->flags & 1) {
                        if (unit->kind == 6) {
                            open = 1;
                            break;
                        }
                        if (unit->model == 0xB6) {
                            open = 1;
                            break;
                        }
                    }
                }
            }
            void *file = self->scene->chestFile;
            for (int i = 0; i < 8; i++) {
                ChestInfo *info = GetInfo(self->scene->text, i);
                if (info->id != 0) {
                    Chest *chest           = new Chest;
                    self->scene->chests[i] = chest;
                    func_ov006_020cab18(chest, file, 1);
                    s32 x;
                    s32 y;
                    s32 h;
                    s32 px;
                    s32 pz;
                    x  = info->x - 1;
                    y  = info->y - 1;
                    px = (x << 12) + 0x800;
                    pz = (y << 12) + 0x800;
                    h  = self->scene->cells[y * self->scene->width + x].height;
                    Chest_SetPos(chest, px, h, pz);
                    Chest_SetVisible(chest, open && (data_020bc98c.chests & (1 << i)) ? 1 : 0);
                    func_0204ffe4(data_020b8260, chest);
                }
            }
            Director *director    = new Director;
            self->scene->director = director;
            func_ov006_020cadd0(director);
            func_0204ffe4(self->root, director);
            self->fontFile = func_02066d90(self->loader, 0x9D, self->archive, 1, 0);
            self->step++;
            return;
        }
        case 12: {
            if (func_02066eac(self->loader, self->fontFile) == 0) {
                return;
            }
            Font *font        = new Font;
            self->scene->font = font;
            func_02064b08(font, self->fontFile, 1);
            self->unit = 1;
            self->step++;
        }
        case 13: {
            Loader *loader = self->scene->unitLoader;
            if (loader->mode != 0) {
                return;
            }
            u8 id = self->unit;
            if (id <= 20) {
                if (GetUnit(id)->flags & 1) {
                    Loader_Start(loader, id);
                }
                self->unit++;
                return;
            }
            func_ov006_020c1e68(self->scene);
            Result *result      = new Result;
            self->scene->result = result;
            func_ov006_020de884(result, self->scene);
            data_020b8b98->unk_5C = 30;
            self->ready           = 0;
            self->mode            = 0;
            self->flags |= 1;
            return;
        }
    }
}
