/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov009_020c1fe8 */
#include "m2c.h"

typedef unsigned long size_t;

struct Vec2 {
    s32 x;
    s32 y;
};

/* Files of one animated picture. */
struct ModelFiles {
    /* 0x00 */ void *files[4];
    /* 0x10 */ s32 unk_10[3];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 size;
    /* 0x28 */ u8 kind;
};

/* Files of one background. */
struct ScreenFiles {
    /* 0x00 */ void *files[3];
    /* 0x0C */ u8 unk_0C;
    /* 0x0D */ u8 unk_0D;
    /* 0x0E */ u8 unk_0E;
};

/* Start data of one unit on the map. */
struct UnitInfo {
    /* 0x00 */ s8 x;
    /* 0x01 */ s8 y;
    /* 0x02 */ s8 offsetX;
    /* 0x03 */ s8 offsetY;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
};

struct Archive {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ void *data;
};

struct Animation {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void play(s32 index);
};

extern "C" {
void *func_0204e330(size_t size);
void func_0204ffe4(void *list, void *object);
void func_02057970(void *model);
void func_020579b8(ModelFiles *files);
void func_02057a08(void *model, ModelFiles *files);
void func_020583fc(void *sprite);
void func_0205880c(void *sprite, void *model);
void func_0205896c(void *sprite);
void func_02058c58(void *sprite, s32 value);
void *func_02066f00(void *cache, s32 id, void *data, s32 a, s32 b);
s32 func_02002934();
s32 func_020029b8();
s32 func_02002bcc();
s32 func_02002c1c();
void func_ov009_020be61c(void *screen);
void func_ov009_020be680(void *screen);
void func_ov009_020be934(void *screen, ScreenFiles *files, s32 a, s32 b, s32 c, s32 d);
void func_ov009_020beec4(void *group);
void func_ov009_020bf044(void *group, s32 a, s32 b);
void func_ov009_020bf098(void *group, void *screen);
void func_ov009_020bf1a4(void *camera);
void func_ov009_020c0110(void *control);
void func_ov009_020c4780(void *map);
void func_ov009_020c520c(void *actor, void *model, s32 motion);
void func_ov009_020c5a98(void *actor);
void func_ov009_020c60dc(void *actor);
void func_ov009_020c65fc(void *actor);
void func_ov009_020c6758(void *unit, s32 index, Vec2 *pos, Vec2 *offset);
void func_ov009_020c7208(void *sprite);
void func_ov009_020c7aa0(void *font, void *a, void *b);
void func_ov009_020c7ad4(void *page);
void func_ov009_020c7b28(void *page, s32 a, s32 b, s32 color, s32 c, s32 d);
void func_ov009_020c7e08(void *page, s32 a, s32 b);
void func_ov009_020c7e30(void *page, s32 a, s32 b);
void func_ov009_020c7e48(void *dialog);
void func_ov009_020c821c(void *dialog, void *page, void *screen, void *a, void *b);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern void *data_020b8260;
extern void *data_020bd648;
extern Archive *data_020bd660;
extern UnitInfo data_ov009_020c8f7c[];
extern int data_ov009_020c9320[];
extern int data_ov009_020c9334[];
extern int data_ov009_020c9348[];
extern int data_ov009_020c9364[];
extern int data_ov009_020c938c[];
extern int data_ov009_020c95b8[];
extern int data_ov009_020c95fc[];
extern int data_ov009_020c9998[];
extern int data_ov009_020c9a10[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Map {
    /* 0x00 */ u8 unk_00[0x54];

    Map() {
        func_ov009_020c4780(this);
    }
};

struct Control {
    /* 0x00 */ u8 unk_00[0x80];

    Control() {
        func_ov009_020c0110(this);
    }
};

struct Camera {
    /* 0x00 */ u8 unk_00[0xBC];

    Camera() {
        func_ov009_020bf1a4(this);
    }
};

struct ScreenGroup {
    /* 0x00 */ u8 unk_00[0x34];

    ScreenGroup() {
        func_ov009_020beec4(this);
    }
};

struct Model {
    /* 0x00 */ u8 unk_00[0x28];

    Model() {
        func_02057970(this);
    }
};

struct Sprite {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ void *vtable2;
    /* 0x1C */ u8 unk_1C[8];
    /* 0x24 */ Animation *animation;
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ Vec2 screen;
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ s32 priority;
    /* 0x5C */ u8 unk_5C;
    /* 0x5D */ u8 unk_5D[2];
    /* 0x5F */ u8 unk_5F_0 : 1;
    u8 unk_5F_1 : 1;
    u8 projected : 1;

    void setModel(Model *model, s32 index) {
        func_0205880c(this, model);
        animation->play(index);
    }
    void setScreen(s32 x, s32 y) {
        projected = 0;
        screen.x  = x;
        screen.y  = y;
    }
};

struct SpriteBase : public Sprite {
    SpriteBase() {
        func_020583fc(this);
    }
};

struct Cursor : public SpriteBase {
    Cursor() {
        vtable  = data_ov009_020c95b8;
        vtable2 = data_ov009_020c95fc;
    }
};

struct Player : public Sprite {
    /* 0x60 */ u8 unk_60[0x44];
    /* 0xA4 */ s32 depth;
    /* 0xA8 */ u8 unk_A8[0xC];

    Player() {
        func_ov009_020c5a98(this);
    }
};

struct Enemy : public Sprite {
    /* 0x60 */ u8 unk_60[0x3C];

    Enemy() {
        func_ov009_020c60dc(this);
    }
};

struct Unit : public Sprite {
    /* 0x60 */ u8 unk_60[0x44];
    /* 0xA4 */ s32 depth;
    /* 0xA8 */ u8 unk_A8[0x24];
    /* 0xCC */ u8 unk_CC;
    /* 0xCD */ u8 unk_CD[3];

    Unit() {
        func_ov009_020c65fc(this);
    }
};

struct Marker : public Sprite {
    /* 0x60 */ Unit *unit;
    /* 0x64 */ u8 unk_64[8];

    Marker() {
        func_ov009_020c7208(this);
    }
};

struct Screen {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 unk_04[2];
    /* 0x0C */ void *vtable2;
    /* 0x10 */ u8 unk_10[0x1C];
};

struct ScreenBase : public Screen {
    ScreenBase() {
        func_ov009_020be61c(this);
    }
};

struct MapScreen : public ScreenBase {
    MapScreen() {
        vtable  = data_ov009_020c9364;
        vtable2 = data_ov009_020c938c;
    }
};

struct TextScreen : public Screen {
    TextScreen() {
        func_ov009_020be680(this);
    }
};

struct Font {
    /* 0x00 */ s32 unk_00[2];
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;

    Font() {
        unk_08 = 0;
        unk_0C = 0;
    }
};

struct Page {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s16 unk_28;
    /* 0x2A */ u8 unk_2A[0x26];
    /* 0x50 */ Font *font;

    Page() {
        func_ov009_020c7ad4(this);
    }
};

/* The object seen through its virtual functions. */
struct ObjectVirtual {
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
    virtual int getType();
};

struct Link {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Link *next;
    /* 0x08 */ Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int type;
    /* 0x14 */ u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

/* Fields of every dialog, without the constructor. */
struct DialogData {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Link *next;
    /* 0x08 */ Link *prev;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int type;
    /* 0x14 */ u8 flags;

    /* 0x18 */ int unk_18;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20[10];
    /* 0x48 */ int state;
    /* 0x4C */ u8 unk_4C[8];
    /* 0x54 */ u8 unk_54[2];
    /* 0x56 */ u8 unk_56;
    /* 0x58 */ s16 message;
    /* 0x5A */ u8 dirty;
    /* 0x5C */ int color;

    void setMessage(s32 id) {
        message = id;
        dirty   = 1;
    }
    void setColor(s32 value) {
        color = value;
        dirty = 1;
    }
};

struct Dialog : public Object {
    /* 0x18 */ int unk_18;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20[10];
    /* 0x48 */ int state;
    /* 0x4C */ u8 unk_4C[8];
    /* 0x54 */ u8 unk_54[2];
    /* 0x56 */ u8 unk_56;
    /* 0x58 */ s16 message;
    /* 0x5A */ u8 dirty;
    /* 0x5C */ int color;

    Dialog() {
        vtable    = data_ov009_020c9998;
        unk_18    = 0;
        unk_1C    = 0;
        state     = 3;
        unk_4C[0] = 0;
        unk_4C[1] = 0;
        unk_4C[2] = 0;
        unk_4C[3] = 0;
        unk_4C[4] = 0;
        unk_4C[5] = 0;
        unk_4C[6] = 0;
        unk_4C[7] = 0;
        unk_56    = 1;
        message   = 0;
        dirty     = 0;
        color     = 0;
    }
    ~Dialog();

    void setMessage(s32 id) {
        message = id;
        dirty   = 1;
    }
    void setColor(s32 value) {
        color = value;
        dirty = 1;
    }
};

struct InfoDialog : public DialogData {
    /* 0x60 */ int unk_60;
    /* 0x64 */ int unk_64;
    /* 0x68 */ s16 unk_68;

    InfoDialog() {
        func_ov009_020c7e48(this);
    }
};

struct ChoiceDialog : public Dialog {
    /* 0x60 */ s16 unk_60;
    /* 0x62 */ s16 yes;
    /* 0x64 */ s16 no;
    /* 0x66 */ u8 unk_66;
    /* 0x67 */ u8 choice;
    /* 0x68 */ int unk_68;
    /* 0x6C */ u8 unk_6C;
    /* 0x6D */ u8 unk_6D;
    /* 0x6E */ s16 unk_6E;
    /* 0x70 */ s16 unk_70;
    /* 0x72 */ u8 unk_72 : 1;

    ChoiceDialog() {
        vtable = data_ov009_020c9a10;
        unk_60 = 0;
        yes    = 0;
        no     = 0;
        unk_66 = 0;
        choice = 0;
        unk_6D = 0;
        unk_6E = 0;
        unk_70 = 0;
        unk_72 = 1;
        unk_68 = 0;
        unk_6C = 0;
    }
    ~ChoiceDialog();
};

struct Scene {
    /* 0x000 */ s32 unk_000[6];
    /* 0x018 */ Map *map;
    /* 0x01C */ Control *control;
    /* 0x020 */ Camera *camera;
    /* 0x024 */ ScreenGroup *group;
    /* 0x028 */ ModelFiles files[3];
    /* 0x0AC */ Model *models[3];
    /* 0x0B8 */ Player *actor;
    /* 0x0BC */ Enemy *enemy;
    /* 0x0C0 */ Unit *units[25];
    /* 0x124 */ Cursor *cursor;
    /* 0x128 */ Marker *markers[25];
    /* 0x18C */ MapScreen *mapScreen;
    /* 0x190 */ TextScreen *infoScreen;
    /* 0x194 */ TextScreen *choiceScreen;
    /* 0x198 */ Font *font;
    /* 0x19C */ Page *infoPage;
    /* 0x1A0 */ Page *choicePage;
    /* 0x1A4 */ InfoDialog *info;
    /* 0x1A8 */ ChoiceDialog *dialog;
    /* 0x1AC */ s32 unk_1AC[3];
    /* 0x1B8 */ s32 state;
    /* 0x1BC */ s32 timer;
    /* 0x1C0 */ s32 step;
};

/* Takes the addresses of the two globals as integers: the int to s32 conversion decides the registers. */
static inline void *LoadFile(s32 cache, s32 archive, s32 id) {
    return func_02066f00(*(void **) cache, id, (*(Archive **) archive)->data, 0, 0);
}

static inline void Scene_SetState(Scene *self, s32 state, s32 timer) {
    self->state = state;
    self->timer = timer;
    self->step  = 0;
}

extern "C" void func_ov009_020c1fe8(Scene *self) {
    ScreenFiles mapFiles;
    ScreenFiles infoFiles;
    ScreenFiles choiceFiles;

    self->map     = new Map;
    self->control = new Control;
    func_0204ffe4(data_020b8260, self->control);
    self->camera = new Camera;
    func_0204ffe4(data_020b8260, self->camera);
    self->group = new ScreenGroup;
    func_ov009_020bf044(self->group, 0, 0);
    func_0204ffe4(data_020b8260, self->group);

    func_020579b8(&self->files[0]);
    int archive             = (int) &data_020bd660;
    int cache               = (int) &data_020bd648;
    self->files[0].files[0] = LoadFile(cache, archive, 7);
    self->files[0].files[1] = LoadFile(cache, archive, 8);
    self->files[0].files[2] = LoadFile(cache, archive, 9);
    self->files[0].files[3] = LoadFile(cache, archive, 10);
    self->files[0].kind     = 0;
    self->files[0].unk_1C   = 0;
    self->files[0].unk_20   = 0;
    self->files[0].size     = 0x40000;
    self->models[0]         = new Model;
    func_02057a08(self->models[0], &self->files[0]);

    func_020579b8(&self->files[1]);
    self->files[1].files[0] = LoadFile(cache, archive, 11);
    self->files[1].files[1] = LoadFile(cache, archive, 12);
    self->files[1].files[2] = LoadFile(cache, archive, 13);
    self->files[1].files[3] = LoadFile(cache, archive, 14);
    self->files[1].kind     = 0;
    self->files[1].unk_1C   = 0;
    self->files[1].unk_20   = 0;
    self->files[1].size     = 0x88000;
    self->models[1]         = new Model;
    func_02057a08(self->models[1], &self->files[1]);

    func_020579b8(&self->files[2]);
    self->files[2].files[0] = LoadFile(cache, archive, 15);
    self->files[2].files[1] = LoadFile(cache, archive, 16);
    self->files[2].files[2] = LoadFile(cache, archive, 17);
    self->files[2].files[3] = LoadFile(cache, archive, 18);
    self->files[2].kind     = 2;
    self->files[2].unk_1C   = 0;
    self->files[2].unk_20   = 0;
    self->files[2].size     = 0x40000;
    self->models[2]         = new Model;
    func_02057a08(self->models[2], &self->files[2]);

    self->actor = new Player;
    func_ov009_020c520c(self->actor, self->models[0], 0);
    func_0205896c(self->actor);
    self->actor->depth = -0x1000;

    self->cursor = new Cursor;
    self->cursor->setModel(self->models[2], 0);
    func_0205896c(self->cursor);
    self->cursor->unk_5C = 3;
    func_02058c58(self->cursor, 0);

    self->enemy = new Enemy;
    func_ov009_020c520c(self->enemy, self->models[0], 11);
    func_0205896c(self->enemy);
    self->enemy->setScreen(0x100000, 0xC0000);
    self->enemy->priority = 16;

    for (int i = 0; i < 25; i++) {
        self->units[i] = new Unit;
        Vec2 pos;
        Vec2 offset;
        pos.x    = data_ov009_020c8f7c[i].x << 12;
        pos.y    = data_ov009_020c8f7c[i].y << 12;
        offset.x = data_ov009_020c8f7c[i].offsetX << 12;
        offset.y = data_ov009_020c8f7c[i].offsetY << 12;
        func_ov009_020c6758(self->units[i], i, &pos, &offset);
        self->markers[i]       = new Marker;
        self->markers[i]->unit = self->units[i];
        func_ov009_020c520c(self->units[i], self->models[0], 1);
        self->markers[i]->setModel(self->models[2], 1);
        func_0205896c(self->units[i]);
        func_0205896c(self->markers[i]);
        self->units[i]->depth    = -0x200;
        self->units[i]->unk_CC   = data_ov009_020c8f7c[i].unk_04;
        self->markers[i]->unk_5C = 3;
        func_02058c58(self->markers[i], 2);
    }

    mapFiles.files[0] = LoadFile(cache, archive, 0x15);
    mapFiles.files[1] = LoadFile(cache, archive, 0x13);
    mapFiles.files[2] = LoadFile(cache, archive, 0x14);
    mapFiles.unk_0E   = 8;
    mapFiles.unk_0C   = 1;
    mapFiles.unk_0D   = 1;
    self->mapScreen   = new MapScreen;
    func_ov009_020be934(self->mapScreen, &mapFiles, 4, 0, 2, 1);
    func_ov009_020bf098(self->group, self->mapScreen);

    infoFiles.files[0] = LoadFile(cache, archive, 6);
    infoFiles.files[1] = LoadFile(cache, archive, 4);
    infoFiles.files[2] = LoadFile(cache, archive, 5);
    infoFiles.unk_0C   = 0;
    infoFiles.unk_0D   = 0;
    infoFiles.unk_0E   = 1;
    self->infoScreen   = new TextScreen;
    func_ov009_020be934(self->infoScreen, &infoFiles, 5, 2, 6, 1);
    func_ov009_020bf098(self->group, self->infoScreen);

    choiceFiles.files[0] = LoadFile(cache, archive, 3);
    choiceFiles.files[1] = LoadFile(cache, archive, 1);
    choiceFiles.files[2] = LoadFile(cache, archive, 2);
    choiceFiles.unk_0C   = 0;
    choiceFiles.unk_0D   = 0;
    choiceFiles.unk_0E   = 1;
    self->choiceScreen   = new TextScreen;
    func_ov009_020be934(self->choiceScreen, &choiceFiles, 1, 0, 1, 1);
    func_ov009_020bf098(self->group, self->choiceScreen);

    self->font = new Font;
    func_ov009_020c7aa0(self->font, LoadFile(cache, archive, 0x18), LoadFile(cache, archive, 0x19));

    self->infoPage       = new Page;
    self->infoPage->font = self->font;
    func_ov009_020c7e08(self->infoPage, func_02002c1c(), 0);
    func_ov009_020c7e30(self->infoPage, func_020029b8(), 0);
    self->infoPage->unk_28 = 1;
    func_ov009_020c7b28(self->infoPage, 5, 1, 0x7FFF, 0, 1);

    self->choicePage       = new Page;
    self->choicePage->font = self->font;
    func_ov009_020c7e08(self->choicePage, func_02002bcc(), 0);
    func_ov009_020c7e30(self->choicePage, func_02002934(), 0);
    self->choicePage->unk_28 = 1;
    func_ov009_020c7b28(self->choicePage, 3, 1, 0x7FFF, 0, 0);

    self->info = new InfoDialog;
    func_0204ffe4(data_020b8260, self->info);
    func_ov009_020c821c(self->info, self->infoPage, self->infoScreen, data_ov009_020c9334, data_ov009_020c9334);
    self->info->unk_68 = 1;
    self->info->setMessage(0x1A);
    self->info->unk_56 = 2;

    self->dialog = new ChoiceDialog;
    func_0204ffe4(data_020b8260, self->dialog);
    func_ov009_020c821c(self->dialog, self->choicePage, self->choiceScreen, data_ov009_020c9320, data_ov009_020c9348);
    self->dialog->setColor(3);
    self->dialog->setMessage(0x33);
    self->dialog->yes = 0x65;
    self->dialog->no  = 0x66;
    Scene_SetState(self, 0, 0);
}
