/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020bed9c */
#include "m2c.h"

typedef unsigned long size_t;
typedef void (*ItemFunc)(void *item);
typedef volatile u32 vu32; // volatile: hardware registers
typedef volatile u16 vu16; // volatile: hardware registers

struct Rect8 {
    s8 x;
    s8 y;
    u8 width;
    u8 height;
};

struct Rect16 {
    s16 x;
    s16 y;
    s16 width;
    s16 height;
};

struct Point {
    int x;
    int y;
};

struct FileInfo {
    /* 0x0 */ u16 file;
    /* 0x2 */ u8 unk_2[6];
};

struct TextBox {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
    /* 0x44 */ int color;
};

struct Canvas {
    /* 0x000 */ void *vtable;
    /* 0x004 */ u16 cells[0x400];
    /* 0x804 */ u8 unk_804[0xC];
    /* 0x810 */ u8 dirty;
};

struct Entry {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ int unk_0C;
    /* 0x10 */ u8 unk_10[0x1C];
};

/* Access to the save memory. */
struct Card {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x15 */ u8 unk_15[0xB];
    /* 0x20 */ int result;
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ Entry *entries;
    /* 0x40 */ u8 unk_40[4];
    /* 0x44 */ u8 done;
    /* 0x45 */ u8 unk_45;
};

/* Background with a queue of pictures. */
struct Screen {
    /* 0x00 */ u8 unk_00[0xD0];
    /* 0xD0 */ u8 idle;
    /* 0xD1 */ u8 unk_D1;
};

struct Animation {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void start(int arg);
};

struct Sprite {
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
    virtual void release();
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ u16 flags;
    /* 0x1E */ u8 unk_1E[6];
    /* 0x24 */ Animation *animation;
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ int x;
    /* 0x44 */ int y;
    /* 0x48 */ u8 unk_48[0x17];
    /* 0x5F */ u8 dirty;
};

struct Channel {
    /* 0x0 */ u8 unk_0[0xA];
    /* 0xA */ u8 done;
    /* 0xB */ u8 unk_B[5];
};

struct Fader {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ Channel channels[4];
};

struct Config {
    /* 0x00 */ u8 unk_00[0x15];
    /* 0x15 */ u8 unk_15;
};

struct UnitData {
    u8 unk_000[0x144];
};

struct Unit : public UnitData {
    /* 0x144 */ s32 unk_144;
};

struct PartyData {
    /* 0x04 */ u8 unk_04[0x44];
    /* 0x48 */ u8 unk_48;
    /* 0x49 */ u8 clears;
    /* 0x4A */ u8 unk_4A;
    /* 0x4B */ u8 unk_4B[7];
    /* 0x52 */ u8 unk_52;
    /* 0x53 */ u8 unk_53[0x64 - 0x53];
};

struct Party {
    /* 0x00 */ void *vtable;
    /* 0x04 */ PartyData data;
};

struct Inventory {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ u8 items[0x200];
};

struct Game {
    u8 unk_000[0x460];
};

struct Team {
    u8 unk_000[0x194];
};

struct Options {
    /* 0x000 */ u8 unk_000[0x253];
    /* 0x253 */ u8 request;
    /* 0x254 */ u8 unk_254;
    /* 0x255 */ u8 unk_255[3];
};

struct Pad {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u16 unk_04;
    /* 0x06 */ u16 pressed;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 repeated;
    /* 0x0C */ u16 unk_0C;
    /* 0x0E */ u16 unk_0E;
    /* 0x10 */ u16 unk_10;
    /* 0x12 */ u16 unk_12;
    /* 0x14 */ u16 unk_14;
    /* 0x16 */ u16 unk_16;
    /* 0x18 */ u16 unk_18;
    /* 0x1A */ u16 unk_1A;
    /* 0x1C */ u16 unk_1C;
    /* 0x1E */ u16 unk_1E;
};

/* 0x3D88: what the save memory holds */
struct SaveInfo {
    /* 0x0 */ u8 unk_0[3];
    /* 0x3 */ u8 cleared;
};

struct World {
    /* 0x0000 */ s32 unk_0000[2];
    /* 0x0008 */ Unit units[28];
    /* 0x23E8 */ Unit enemies[20];
    /* 0x3D88 */ SaveInfo save;
    /* 0x3D8C */ Party party;
    /* 0x3DF0 */ Inventory inventory;
    /* 0x4000 */ Game game;
    /* 0x4460 */ Team teams[2];
    /* 0x4788 */ u16 unk_4788;
    /* 0x478A */ u16 unk_478A;
    /* 0x478C */ u8 unk_478C[4];
    /* 0x4790 */ u8 unk_4790[11];
    /* 0x479B */ u8 unk_479B[13];
    /* 0x47A8 */ Options options;
    /* 0x4A00 */ Pad pad;
    /* 0x4A20 */ u8 pad_4A20[0x30];
    /* 0x4A50 */ Config *config;
    /* 0x4A54 */ Fader *fader;
    /* 0x4A58 */ u8 unk_4A58[0xC];
    /* 0x4A64 */ int mode;
    /* 0x4A68 */ int previousMode;
};

extern "C" {
void *func_0204e330(unsigned long size);
void func_0204e410(void *mem);
void func_0204f954(void *object);
void func_0204ffe4(void *list, void *object);
void func_0201f960(u8 *items, u32 count, u32 size, ItemFunc construct, ItemFunc destroy);
void *func_020101b4(void *dest, int value, u32 size);
void func_020761a8(void *self);
void func_020773a0(void *self);
void func_02007120(int value, void *dst, int size);
void func_02002cfc(u32 reg, int a, int b, int c, int d);
void func_02002d18(u32 reg, int a, int b);
int func_0200e9d0(void);
void func_0200e9e0(void);
void func_0206687c(void *world);
void func_02066888(void *world);
void func_02066b04(Fader *fader, int channel, int level, int frames);
void func_02066b68(Fader *fader, int channel, int frames);
int func_02067a24(int arg);

void func_ov008_020c2944(void *item);
void func_0204cdcc(void *item);
struct Self;
void func_ov008_020c2e54(Self *self);
void func_ov008_020c2f88(void *self);
void func_ov008_020c306c(void *self, void *model, void *anim);
void func_ov008_020c35a0(void *vram, int id, int layer, int a, int b);
void func_ov008_020c51a8(Card *card);
void func_ov008_020c51fc(Card *card);
void func_ov008_020c5218(Card *card);
void func_ov008_020c5234(Card *card);
void func_ov008_020c5250(Card *card);
void func_ov008_020c526c(Card *card);
void func_ov008_020c5288(Card *card);
void func_ov008_020c52a4(Card *card);
void func_ov008_020c53cc(Card *card);
void func_ov008_020c5428(Card *card, int index);
void func_ov008_020c5a0c(void *sheet, void *file);
void func_ov008_020c5a4c(void *sheet);
TextBox *func_ov008_020c5aec(void *sheet, int a, int size);
void func_ov008_020c62d4(void *sprites, int id);
void func_ov008_020c63b8(void *sprites, int kind, int id, void *file);
Sprite *func_ov008_020c6544(void *sprites, int id);
void func_ov008_020c67f8(void *files, int id, int heap);
int func_ov008_020c69c0(void *files);
void *func_ov008_020c69fc(void *files, int id, int heap, int release);
void func_ov008_020c6a7c(Screen *screen, u16 id, int wait, int length, int fade);
void func_ov008_020c6db0(void *self);
void func_ov008_020c6e98(void *self);
void func_ov008_020c7074(void *self, TextBox *box, Canvas *canvas, int a);
void func_ov008_020c7628(void *self, u16 id, int row, int y, s8 a, s8 b, s8 c, s8 d, u8 e);
void func_ov008_020c773c(void *self);
void func_ov008_020c79f4(void *self);
void func_ov008_020c7a34(void *self);
void func_ov008_020c7fac(void *self);
void func_ov008_020c7fe8(void *self);
void func_ov008_020c8010(void *self);
void func_ov008_020c804c(void *self);
void func_ov008_020ce360(void *self, int id, int value);
void func_ov008_020ce398(void *self, int id);
void func_ov008_020d0198(void *self);
void func_ov008_020d0228(void *self);
void func_ov008_020d0b10(void *self);
void func_ov008_020d0f18(void *self);
void func_ov008_020d1fac(void *touch, u16 id, const Rect16 *rect);
void func_ov008_020d20d0(void *touch);

extern void *data_020b8260;
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a0b10[];
extern World data_020b8c00;
extern const Rect8 data_ov008_020d2560;
extern const Rect8 data_ov008_020d2564;
extern const Rect8 data_ov008_020d2568;
extern const Rect8 data_ov008_020d256c;
extern const Rect8 data_ov008_020d2570;
extern const Rect8 data_ov008_020d2574;
extern const Rect8 data_ov008_020d2578;
extern const FileInfo data_ov008_020d25b8[];
extern const Point data_ov008_020d33b8[];
extern const Rect16 data_ov008_020d33d8[];
extern int data_ov008_020d314c;
extern int data_ov008_020d35e8[];
extern int data_ov008_020d369c[];
extern int data_ov008_020d3770[];
extern int data_ov008_020d39a4[];
extern int data_ov008_020d3bd4[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();

/* The objects seen through their virtual functions. */
struct ObjectVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual int getType();
    virtual void f12();
    virtual void open(s8 x, s8 y, s8 width, s8 height);
    virtual void close();
};

struct MenuVirtual {
    virtual void f0();
    virtual void release();
    virtual void f2();
    virtual void end();
    virtual int update();
    virtual void start();
};

/* Doubly linked list node, base of every object. */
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

struct LogoVtable : public Object {
    LogoVtable() {
        vtable = data_ov008_020d3bd4;
    }
    ~LogoVtable();
};

/* 0x28 */
struct Logo : public LogoVtable {
    /* 0x18 */ int unk_18;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ u8 unk_20;
    /* 0x24 */ int unk_24;
    Logo() :
        unk_18(0),
        unk_1C(1),
        unk_20(1),
        unk_24(0) {}
    ~Logo();
};

struct Shape {
    u8 unk_00[0x78];
    Shape() {
        func_020761a8(this);
    }
    ~Shape();
};

struct Node {
    u8 unk_00[0x10];
    Node() {
        func_020773a0(this);
    }
    ~Node();
};

struct Params {
    /* 0x00 */ int values[10];
    /* 0x28 */ u8 alpha;
};

struct Material {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 enabled;
    /* 0x06 */ s16 alpha;
    /* 0x08 */ s16 color;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ int unk_10;
    /* 0x14 */ int width;
    /* 0x18 */ int height;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20;
    /* 0x24 */ Params params;
    /* 0x50 */ int handle;
    Material() {
        vtable  = data_020a0b10;
        enabled = 1;
        alpha   = 0x1000;
        color   = 0;
        unk_0A  = 0;
        unk_0C  = 0;
        unk_0E  = 0;
        unk_10  = 0;
        width   = 0;
        height  = 0;
        unk_1C  = 3;
        unk_20  = 3;
        func_020101b4(&params, 0, sizeof(params));
        params.values[0] = 0x1000;
        params.values[1] = 0x1000;
        params.values[5] = 0x1000;
        params.values[6] = 0x1000;
        params.alpha     = 0xFF;
    }
};

struct PlaneVtable : public Object {
    PlaneVtable() {
        vtable = data_ov008_020d35e8;
    }
    ~PlaneVtable();
};

/* 0x114: rectangle of one colour */
struct Plane : public PlaneVtable {
    /* 0x018 */ void *sprite;
    /* 0x01C */ Shape shape;
    /* 0x094 */ Node node;
    /* 0x0A4 */ Material material;
    /* 0x0F8 */ u16 color;
    /* 0x0FC */ int depth;
    /* 0x100 */ int x;
    /* 0x104 */ int y;
    /* 0x108 */ int width;
    /* 0x10C */ int height;
    /* 0x110 */ u8 changed;
    Plane() :
        sprite(0) {
        color   = 0;
        depth   = 0;
        x       = 0;
        y       = 0;
        width   = 10;
        height  = 10;
        changed = 0;
    }
    ~Plane();

    void setRect(int left, int top, int w, int h) {
        x       = left;
        y       = top;
        width   = w;
        height  = h;
        changed = 1;
    }
    void setColor(u16 value) {
        color   = value;
        changed = 1;
    }
    void setDepth(int value) {
        depth   = value;
        changed = 1;
    }
};

/* 0x34 */
struct Demo {
    u8 unk_00[0x34];
    Demo() {
        func_ov008_020c2f88(this);
    }
    ~Demo();
};

/* 0x268 */
struct Movie {
    /* 0x000 */ u8 unk_000[0x264];
    /* 0x264 */ u8 finished;
    /* 0x265 */ u8 unk_265[3];
    Movie() {
        func_ov008_020d0b10(this);
    }
    ~Movie();
};

struct TextSheet {
    int unk_00[2];
    int unk_08;
    int unk_0C;
    int unk_10;
    TextSheet() {
        unk_08 = 0;
        unk_0C = 0;
        unk_10 = 0;
    }
};

struct Window {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ s16 unk_2C;
    /* 0x2E */ u8 unk_2E[0x4E];
    /* 0x7C */ int state;
    /* 0x80 */ u8 unk_80[0xA];
    /* 0x8A */ u8 unk_8A;
    /* 0x8B */ u8 unk_8B;
    /* 0x8C */ u8 unk_8C;
    /* 0x8D */ u8 unk_8D[7];
    /* 0x94 */ u8 unk_94;
    /* 0x95 */ u8 unk_95[3];
    void open(s8 x, s8 y, s8 width, s8 height) {
        ((ObjectVirtual *) this)->open(x, y, width, height);
    }
    void close() {
        ((ObjectVirtual *) this)->close();
    }
};

/* 0x98 */
struct Popup : public Window {
    Popup() {
        func_ov008_020c6e98(this);
    }
    ~Popup();
};

struct MenuPopup : public Window {
    MenuPopup() {
        func_ov008_020c6db0(this);
    }
    ~MenuPopup();
};

struct Item {
    /* 0x0 */ u16 id;
    /* 0x2 */ s16 unk_2;
    /* 0x4 */ int value;
    /* 0x8 */ s16 unk_8;
    /* 0xA */ s16 unk_A;
    /* 0xC */ s16 unk_C;
    /* 0xE */ s16 unk_E;
    Item() {
        unk_8 = unk_A = unk_C = unk_E = 0;
    }
};

struct MenuBase : public MenuPopup {
    MenuBase() {
        vtable = data_ov008_020d39a4;
    }
    ~MenuBase();
};

/* 0x1B0: window with choices */
struct Menu : public MenuBase {
    /* 0x098 */ int unk_98;
    /* 0x09C */ s16 unk_9C;
    /* 0x09E */ s16 unk_9E;
    /* 0x0A0 */ s16 unk_A0;
    /* 0x0A2 */ s16 unk_A2;
    /* 0x0A4 */ s16 unk_A4;
    /* 0x0A8 */ Item items[16];
    /* 0x1A8 */ u8 count;
    /* 0x1A9 */ u8 choice;
    /* 0x1AA */ u8 unk_1AA;
    /* 0x1AB */ u8 unk_1AB;
    /* 0x1AC */ u8 unk_1AC;
    Menu() :
        unk_98(0),
        unk_9C(1),
        unk_9E(1),
        unk_A2(0),
        unk_A4(0),
        count(0),
        choice(0),
        unk_1AA(0),
        unk_1AB(0),
        unk_1AC(1) {
        u8 i;
        for (i = 0; i < count; i++) {
            func_ov008_020ce398(this, items[i].id);
        }
    }
    ~Menu();
};

/* Full screen menus: load, options... */
struct Base {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 pad_04[0x11 - 4];
    /* 0x11 */ u8 unk_11;
    /* 0x12 */ u8 pad_12[0x20 - 0x12];
    /* 0x20 */ int result;
    Base() {
        func_ov008_020c79f4(this);
    }
    ~Base();
    void start() {
        ((MenuVirtual *) this)->start();
    }
    int update() {
        return ((MenuVirtual *) this)->update();
    }
    void end() {
        ((MenuVirtual *) this)->end();
    }
};

struct MenuA : public Base {
    u8 unk_24;
    s8 unk_25;
    s8 unk_26;
    s8 unk_27;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34[0x10];
    s32 unk_44[3];
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    s32 unk_74;
    u8 unk_78;
    u8 unk_79;
    u8 unk_7A;
    MenuA(int mode) {
        vtable = data_ov008_020d3770;
        unk_24 = 0;
        unk_25 = 2;
        unk_26 = -1;
        unk_27 = -1;
        unk_28 = 0;
        unk_2C = 0;
        unk_30 = 0;
        unk_50 = 0;
        unk_54 = 0;
        unk_58 = 0;
        unk_5C = 0;
        unk_60 = 0;
        unk_64 = 0;
        unk_68 = 0;
        unk_6C = 0;
        unk_70 = 0;
        unk_74 = 0;
        unk_78 = 0;
        unk_79 = 0;
        unk_7A = 0;
        for (u8 i = 0; i < 3; i++) {
            unk_44[i] = 0;
        }
        for (u8 i = 0; i < 0x10; i++) {
            unk_34[i] = 0;
        }
        unk_11 = mode;
    }
    ~MenuA();
};

struct MenuB : public Base {
    s32 unk_24;
    u8 unk_28;
    u8 pad_29[7];
    u8 unk_30[7 * 0x14];
    u8 unk_BC;
    u8 unk_BD;
    s32 unk_C0;
    s32 unk_C4;
    s32 unk_C8;
    s32 unk_CC;
    s32 unk_D0;
    s32 unk_D4;
    MenuB() {
        vtable = data_ov008_020d369c;
        unk_24 = 0;
        unk_28 = 0;
        func_0201f960(unk_30, 7, 0x14, func_ov008_020c2944, func_0204cdcc);
        unk_BC = 0;
        unk_BD = 0;
        unk_C0 = 0;
        unk_C4 = 0;
        unk_C8 = 0;
        unk_CC = 0;
        unk_D0 = 0;
        unk_D4 = 0;
        unk_11 = 4;
    }
    ~MenuB();
};

struct Self {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ int state;
    /* 0x18 */ int previous;
    /* 0x1C */ int step;
    /* 0x20 */ int timer;
    /* 0x24 */ s8 cursor;
    /* 0x25 */ s8 last;
    /* 0x26 */ s8 first;
    /* 0x27 */ u8 unk_27;
    /* 0x28 */ int slot;
    /* 0x2C */ u8 unk_2C[8];
    /* 0x34 */ void *vram;
    /* 0x38 */ void *sprites;
    /* 0x3C */ void *files;
    /* 0x40 */ Screen *mainScreen;
    /* 0x44 */ Screen *subScreen;
    /* 0x48 */ void *touch;
    /* 0x4C */ Card *card;
    /* 0x50 */ Sprite *items[4];
    /* 0x60 */ Logo *logo;
    /* 0x64 */ Demo *demo;
    /* 0x68 */ Plane *plane;
    /* 0x6C */ Canvas *mainCanvas;
    /* 0x70 */ Canvas *subCanvas;
    /* 0x74 */ u8 unk_74[0x10];
    /* 0x84 */ Base *menu;
    /* 0x88 */ Movie *movie;
    /* 0x8C */ void *sound;
    /* 0x90 */ TextSheet *sheet;
    /* 0x94 */ Popup *popup;
    /* 0x98 */ Menu *window;
    /* 0x9C */ u8 unk_9C;
    /* 0x9D */ u8 decided;
    /* 0x9E */ u8 finished;
    /* 0x9F */ u8 unk_9F;
    /* 0xA0 */ u8 unk_A0;
    /* 0xA1 */ u8 unk_A1;
};

static inline void Self_SetState(Self *self, int state) {
    self->previous = self->state;
    self->state    = state;
    self->step     = 0;
}

static inline void Canvas_Clear(Canvas *canvas) {
    func_02007120(0, canvas->cells, sizeof(canvas->cells));
    canvas->dirty = 1;
}

static inline int Card_IsRemoved(void) {
    return func_0200e9d0() != 0;
}

static inline void Fader_FadeOut(Fader *fader, int frames) {
    func_02066b04(fader, 0, -0x10, frames);
    func_02066b04(fader, 1, -0x10, frames);
}

static inline void Fader_FadeIn(Fader *fader, int frames) {
    func_02066b68(fader, 0, frames);
    func_02066b68(fader, 1, frames);
}

static inline void Popup_SetMode(Window *popup, int a, int b) {
    popup->unk_2C = a;
    popup->unk_94 = b;
}

static inline void Menu_SetMode(Menu *menu, int a, int b) {
    menu->unk_9C = a;
    menu->unk_9E = b;
}

static inline void Sprite_SetPos(Sprite *sprite, int x, int y) {
    sprite->dirty &= ~4;
    sprite->x = x;
    sprite->y = y;
}

static inline void SetPlanes(int planes) {
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1F00) | (planes << 8);
}

static inline void SetPlanesSub(int planes) {
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | (planes << 8);
}

static inline void Game_SetMode(int mode) {
    data_020b8c00.previousMode = data_020b8c00.mode;
    data_020b8c00.mode         = mode;
}

static inline int World_GetPreviousMode(const World *world) {
    return world->previousMode;
}

static inline void Menu_Delete(Base *menu) {
    if (menu != 0) {
        ((MenuVirtual *) menu)->release();
    }
}

static inline void Movie_Delete(Movie *movie) {
    if (movie != 0) {
        ((MenuVirtual *) movie)->release();
    }
}

static inline void TextSheet_Delete(TextSheet *sheet) {
    if (sheet != 0) {
        func_ov008_020c5a4c(sheet);
        func_0204e410(sheet);
    }
}

static inline void Self_DeleteMenu(Self *self) {
    if (self->menu != 0) {
        Menu_Delete(self->menu);
        self->menu = 0;
    }
}

static inline void Self_DeleteSheet(Self *self) {
    if (self->sheet != 0) {
        TextSheet_Delete(self->sheet);
        self->sheet = 0;
    }
}

static inline void Self_DeleteWindow(Self *self) {
    if (self->window != 0) {
        func_0204f954(self->window);
        ((ObjectVirtual *) self->window)->destroy(0);
        self->window = 0;
    }
}

static inline int Min(int a, int b) {
    return a >= b ? b : a;
}

/* Erases the whole progress of the player before a new game. */
static inline void ResetWorld(Pad *pad) {
    for (s32 i = 0; i < 28; i++) {
        func_02007120(0, &data_020b8c00.units[i], sizeof(UnitData));
    }
    for (s32 i = 0; i < 20; i++) {
        func_02007120(0, &data_020b8c00.enemies[i], sizeof(UnitData));
    }
    func_02007120(0, &data_020b8c00.party.data, sizeof(PartyData));
    func_02007120(0, data_020b8c00.inventory.items, sizeof(data_020b8c00.inventory.items));
    func_02007120(0, &data_020b8c00.game, sizeof(Game));
    for (s32 i = 0; i < 2; i++) {
        func_02007120(0, &data_020b8c00.teams[i], sizeof(Team));
    }
    for (s32 i = 0; i < 4; i++) {
        data_020b8c00.unk_478C[i] = 0;
    }
    for (s32 i = 0; i < 11; i++) {
        data_020b8c00.unk_4790[i] = 0;
    }
    data_020b8c00.unk_4788 = data_020b8c00.unk_478A = 0;
    data_020b8c00.unk_479B[0]                       = 0;
    data_020b8c00.unk_479B[1]                       = 0;
    data_020b8c00.unk_479B[2]                       = 0;
    data_020b8c00.unk_479B[3]                       = 0;
    data_020b8c00.unk_479B[4]                       = 0;
    data_020b8c00.unk_479B[5]                       = 3;
    data_020b8c00.unk_479B[6]                       = 0;
    data_020b8c00.unk_479B[7]                       = 1;
    data_020b8c00.unk_479B[8]                       = 1;
    data_020b8c00.unk_479B[9]                       = 0;
    data_020b8c00.unk_479B[10]                      = 0;
    data_020b8c00.unk_479B[11]                      = 1;
    data_020b8c00.unk_479B[12]                      = 0;
    func_02007120(0, &data_020b8c00.options, sizeof(Options));
    pad->unk_00 = data_020b8c00.pad.unk_02 = data_020b8c00.pad.pressed = data_020b8c00.pad.unk_08 =
        data_020b8c00.pad.repeated = data_020b8c00.pad.unk_0C = data_020b8c00.pad.unk_0E = data_020b8c00.pad.unk_10 = 0;
    data_020b8c00.pad.unk_12                                                                                        = 0;
    data_020b8c00.pad.unk_14                                                                                        = 0;
    data_020b8c00.pad.unk_16                                                                                        = 0;
    data_020b8c00.pad.unk_18                                                                                        = 0;
    data_020b8c00.pad.unk_1A                                                                                        = 0;
    data_020b8c00.pad.unk_1C                                                                                        = 0;
    data_020b8c00.pad.unk_1E                                                                                        = 0;
    data_020b8c00.party.data.unk_52                                                                                 = 1;
}

extern "C" void func_ov008_020bed9c(Self *self) {
    int frame;
    Sprite *current;
    const Pad *input = &data_020b8c00.pad;
    u16 pressed      = input->pressed;
    u16 repeated     = input->repeated;
    Fader *fader     = data_020b8c00.fader;
    Pad *pad         = &data_020b8c00.pad;
    Party *party     = &data_020b8c00.party;

    switch (self->state) {
        case 0:
            switch (self->step) {
                case 0:
                    SetPlanes(6);
                    Fader_FadeOut(fader, 0);
                    func_ov008_020c67f8(self->files, 0x31, 0);
                    func_ov008_020c67f8(self->files, 0xA, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_ov008_020c69c0(self->files) != 0) {
                        TextBox *box;

                        self->card->flags &= ~1;
                        data_ov008_020d314c = 0;
                        func_ov008_020c35a0(self->vram, 0xA, 2, 1, 1);
                        Canvas_Clear(self->subCanvas);
                        self->sheet = new TextSheet;
                        func_ov008_020c5a0c(self->sheet, func_ov008_020c69fc(self->files, 0xA, 0, 1));
                        box         = func_ov008_020c5aec(self->sheet, 1, 1);
                        box->unk_3C = 1;
                        box->unk_40 = 7;
                        box->color  = 1;
                        self->popup = new Popup;
                        func_0204ffe4(data_020b8260, self->popup);
                        func_ov008_020c7074(self->popup, box, self->subCanvas, 0);
                        self->popup->unk_8C = 2;
                        Self_SetState(self, 1);
                    }
                    break;
            }
            break;
        case 1:
            switch (self->step) {
                case 0:
                    func_ov008_020c51a8(self->card);
                    self->step++;
                    break;
                case 1:
                    if (self->card->done != 0) {
                        switch (self->card->result) {
                            case 1:
                                Self_SetState(self, 2);
                                break;
                            case 5:
                            case 6:
                                Self_SetState(self, 5);
                                break;
                        }
                    }
                    break;
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    func_ov008_020c526c(self->card);
                    self->step++;
                    break;
                case 1:
                    if (self->card->done != 0) {
                        switch (self->card->result) {
                            case 2:
                                Self_SetState(self, 4);
                                break;
                            case 3:
                                Self_SetState(self, 3);
                                break;
                            case 4:
                                func_ov008_020c5288(self->card);
                                self->step++;
                                break;
                            case 5:
                            case 6:
                                Self_SetState(self, 5);
                                break;
                        }
                        self->slot = -1;
                    }
                    break;
                case 2:
                    if (self->card->done != 0) {
                        if (self->card->result != 1) {
                            Self_SetState(self, 5);
                        } else {
                            Self_SetState(self, 4);
                        }
                    }
                    break;
            }
            break;
        case 3:
            if (Card_IsRemoved() && self->step > 0) {
                Self_SetState(self, 5);
                break;
            }
            switch (self->step) {
                case 0: {
                    u8 width;

                    Fader_FadeIn(fader, 0);
                    Canvas_Clear(self->mainCanvas);
                    Canvas_Clear(self->subCanvas);
                    width = data_ov008_020d2560.width;
                    func_ov008_020c7628(self->popup, 4, 0, 1, 0, 0, width - 2, 3, 0);
                    func_ov008_020c7628(self->popup, 5, 1, 1, 0, 3, width - 2, 4, 0);
                    self->popup->open(data_ov008_020d2560.x, data_ov008_020d2560.y, width, data_ov008_020d2560.height);
                    data_020b8c00.config->unk_15 = 0;
                    func_ov008_020c5288(self->card);
                    self->timer = 0;
                    self->step++;
                    break;
                }
                case 1:
                    if (self->card->done != 0) {
                        if (self->card->result != 1) {
                            Self_SetState(self, 5);
                        } else {
                            func_ov008_020c5250(self->card);
                            self->step++;
                        }
                    }
                    break;
                case 2:
                    if (self->card->done != 0) {
                        if (self->card->result != 1) {
                            Self_SetState(self, 5);
                        } else {
                            self->slot = -1;
                            self->step++;
                        }
                    }
                    break;
                case 3:
                    self->slot++;
                    if (self->slot >= 4) {
                        self->timer = 0x78;
                        self->step  = 5;
                    } else {
                        func_ov008_020c5428(self->card, self->slot);
                        func_ov008_020c5234(self->card);
                        self->step++;
                    }
                    break;
                case 4:
                    if (self->card->done != 0) {
                        if (self->card->result == 1) {
                            self->step = 3;
                        } else {
                            Self_SetState(self, 5);
                        }
                    }
                    break;
                case 5:
                    if (--self->timer <= 0) {
                        self->popup->close();
                        Fader_FadeOut(fader, 0x10);
                        self->timer = 0;
                        self->step  = 6;
                    }
                    break;
                case 6:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0 && self->popup->state == 3) {
                        data_020b8c00.config->unk_15 = 1;
                        Self_SetState(self, 7);
                    }
                    break;
            }
            break;
        case 4: {
            SaveInfo *save = &data_020b8c00.save;

            switch (self->step) {
                case 0:
                    func_ov008_020c5218(self->card);
                    self->step++;
                    break;
                case 1:
                    if (self->card->done != 0) {
                        switch (self->card->result) {
                            case 1:
                                func_ov008_020c53cc(self->card);
                                self->step = 4;
                                break;
                            case 4:
                                self->step = 2;
                                break;
                            case 5:
                            case 6:
                                Self_SetState(self, 5);
                                break;
                        }
                    }
                    break;
                case 2:
                    data_020b8c00.config->unk_15 = 0;
                    func_ov008_020c5250(self->card);
                    self->unk_9F = 1;
                    self->step++;
                    break;
                case 3:
                    if (self->card->done != 0) {
                        if (self->card->result != 1) {
                            Self_SetState(self, 5);
                        } else {
                            func_ov008_020c53cc(self->card);
                            self->step = 4;
                        }
                    }
                    break;
                case 4:
                    self->slot++;
                    if (self->slot >= 4) {
                        Self_SetState(self, self->unk_9F != 0 ? 6 : 7);
                    } else {
                        func_ov008_020c5428(self->card, self->slot);
                        func_ov008_020c51fc(self->card);
                        self->step++;
                    }
                    break;
                case 5:
                    if (self->card->done != 0) {
                        switch (self->card->result) {
                            case 1:
                                func_ov008_020c52a4(self->card);
                                if (self->card->entries[self->slot].unk_0C != 0) {
                                    save->cleared = 1;
                                }
                                self->step = 4;
                                break;
                            case 4:
                                self->card->unk_45 = 1;
                                func_ov008_020c5428(self->card, self->slot);
                                func_ov008_020c51fc(self->card);
                                self->step = 6;
                                break;
                            case 5:
                            case 6:
                                Self_SetState(self, 5);
                                break;
                        }
                    }
                    break;
                case 6:
                    if (self->card->done != 0) {
                        switch (self->card->result) {
                            case 1:
                                func_ov008_020c52a4(self->card);
                                if (self->card->entries[self->slot].unk_0C != 0) {
                                    save->cleared = 1;
                                }
                                self->step = 4;
                                break;
                            case 4:
                                data_020b8c00.config->unk_15 = 0;
                                func_ov008_020c5428(self->card, self->slot);
                                self->step = 7;
                                break;
                            case 5:
                            case 6:
                                Self_SetState(self, 5);
                                break;
                        }
                    }
                    break;
                case 7:
                    self->unk_9F = 1;
                    func_ov008_020c5428(self->card, self->slot);
                    func_ov008_020c5234(self->card);
                    self->step++;
                    break;
                case 8:
                    if (self->card->done != 0) {
                        if (self->card->result == 1) {
                            self->step = 4;
                        } else {
                            Self_SetState(self, 5);
                        }
                    }
                    break;
            }
            break;
        }
        case 5:
            switch (self->step) {
                case 0:
                    Fader_FadeIn(fader, 0);
                    self->popup->close();
                    self->step++;
                    break;
                case 1:
                    if (self->popup->state == 3) {
                        int text                = self->previous == 3 ? 2 : 1;
                        const Rect8 *const rect = &data_ov008_020d2564;

                        func_ov008_020c7628(self->popup, text, 0, 1, -1, -1, -1, -1, 0);
                        Popup_SetMode(self->popup, 0, 1);
                        self->popup->open(rect->x, rect->y, rect->width, rect->height);
                        self->step++;
                    }
                    break;
                case 2:
                    if (self->popup->state == 1) {
                        func_0200e9e0();
                    }
                    break;
            }
            break;
        case 6:
            switch (self->step) {
                case 0:
                    data_020b8c00.config->unk_15 = 1;
                    Canvas_Clear(self->mainCanvas);
                    Canvas_Clear(self->subCanvas);
                    Fader_FadeIn(fader, 0);
                    self->popup->close();
                    self->step++;
                    break;
                case 1:
                    if (self->popup->state == 3) {
                        const Rect8 *const rect = &data_ov008_020d2568;

                        func_ov008_020c7628(self->popup, 3, 0, 1, -1, -1, -1, -1, 0);
                        self->popup->open(rect->x, rect->y, rect->width, rect->height);
                        self->step++;
                    }
                    break;
                case 2:
                    if (self->popup->state == 1) {
                        if (Card_IsRemoved()) {
                            func_0200e9e0();
                        }
                        if (pressed & 1) {
                            Fader_FadeOut(fader, 0x10);
                            self->popup->close();
                            self->step++;
                        }
                    }
                    break;
                case 3:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0) {
                        Self_SetState(self, 7);
                    }
                    break;
            }
            break;
        case 7:
            data_020b8c00.config->unk_15 = 1;
            data_ov008_020d314c          = 1;
            func_02066b04(fader, 1, 0x10, 0);
            func_02066b04(fader, 0, 0x10, 0);
            SetPlanes(4);
            SetPlanesSub(4);
            self->mainScreen->unk_D1 = 1;
            self->subScreen->unk_D1  = 1;
            Self_SetState(self, 8);
            self->unk_9C = 0;
            self->timer  = 0x28;
            break;
        case 8:
            switch (self->step) {
                case 0:
                    if (--self->timer <= 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    func_ov008_020c6a7c(self->subScreen, 1, 0x78, 0x78, 0x28);
                    self->timer = 0xF0;
                    self->step++;
                    break;
                case 2:
                    if (--self->timer <= 0) {
                        func_ov008_020c6a7c(self->subScreen, 2, 0xF0, 0xF0, 0x28);
                        self->timer = 0x78;
                        self->step++;
                    }
                    break;
                case 3:
                    if (--self->timer <= 0) {
                        func_ov008_020c6a7c(self->mainScreen, 3, 0x78, 0x78, 0x28);
                        self->step++;
                    }
                    break;
                case 4:
                    if (self->mainScreen->idle != 0 && self->subScreen->idle != 0) {
                        self->timer = 0x28;
                        self->step++;
                    }
                    break;
                case 5:
                    if (--self->timer <= 0) {
                        func_ov008_020c6a7c(self->subScreen, 4, 0x78, 0x78, 0x28);
                        func_ov008_020c6a7c(self->mainScreen, 5, 0x78, 0x78, 0x28);
                        self->step++;
                    }
                    break;
                case 6:
                    if (self->mainScreen->idle != 0 && self->subScreen->idle != 0) {
                        Self_SetState(self, self->unk_9C != 0 ? 10 : 9);
                    }
                    break;
            }
            break;
        case 9:
            data_020b8c00.options.unk_254 = 0;
            Game_SetMode(5);
            self->finished = 1;
            self->step     = 0;
            break;
        case 10: {
            int model = 0x3B;
            int anim  = 0x3C;
            u16 logo  = 6;
            u16 color = 0x7FFF;

            if (self->unk_A1 != 0) {
                model = 0x3D;
                anim  = 0x3E;
                logo  = 8;
                color = 0;
            }
            switch (self->step) {
                case 0:
                    *(vu16 *) 0x04000304 |= 0x8000;
                    SetPlanes(0x11);
                    SetPlanesSub(0x14);
                    func_ov008_020c67f8(self->files, model, 0);
                    func_ov008_020c67f8(self->files, anim, 0);
                    func_ov008_020c6a7c(self->subScreen, logo, 0x3C, 0x3C, 0x3C);
                    self->subScreen->unk_D1 = 0;
                    Fader_FadeIn(fader, 0x40);
                    self->decided = 0;
                    self->timer   = 0;
                    self->step++;
                    break;
                case 1:
                    if (func_ov008_020c69c0(self->files) != 0) {
                        self->logo = new Logo;
                        func_ov008_020d0198(self->logo);
                        self->logo->flags |= 1;
                        func_0204ffe4(data_020b8260, self->logo);
                        self->plane = new Plane;
                        func_ov008_020c773c(self->plane);
                        self->plane->setRect(0, 0, 0x100, 0xC1);
                        self->plane->setColor(color);
                        self->plane->setDepth(0x7FEB);
                        func_0204ffe4(data_020b8260, self->plane);
                        self->step++;
                    }
                    break;
                case 2:
                    if (self->subScreen->idle == 0) {
                        break;
                    }
                    {
                        void *modelFile;
                        void *animFile;

                        self->logo->flags &= ~1;
                        modelFile  = func_ov008_020c69fc(self->files, model, 0, 1);
                        animFile   = func_ov008_020c69fc(self->files, anim, 0, 1);
                        self->demo = new Demo;
                        func_ov008_020c306c(self->demo, modelFile, animFile);
                        func_0204ffe4(data_020b8260, self->demo);
                        self->timer = 0x708;
                        self->step++;
                    }
                    /* fallthrough */
                case 3:
                    if (pressed & 0xC0F) {
                        self->decided = 1;
                    }
                    if (--self->timer < 0 || self->decided != 0) {
                        int frames = self->decided != 0 ? 0x20 : 0x40;

                        Fader_FadeOut(fader, frames);
                        self->step++;
                    }
                    break;
                case 4:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0) {
                        *(vu16 *) 0x04000304 &= ~0x8000;
                        SetPlanes(0);
                        SetPlanesSub(0);
                        func_02002d18(0x04001050, 1, 0);
                        if (self->demo != 0) {
                            ((ObjectVirtual *) self->demo)->destroy(0);
                            self->demo = 0;
                        }
                        if (self->logo != 0) {
                            func_0204f954(self->logo);
                            func_ov008_020d0228(self->logo);
                            self->logo = 0;
                        }
                        if (self->plane != 0) {
                            func_0204f954(self->plane);
                            ((ObjectVirtual *) self->plane)->destroy(0);
                            self->plane = 0;
                        }
                        Canvas_Clear(self->subCanvas);
                        self->timer = 1;
                        self->step++;
                    }
                    break;
                case 5:
                    if (--self->timer <= 0) {
                        Self_SetState(self, self->decided != 0 ? 11 : 7);
                    }
                    break;
            }
            break;
        }
        case 11:
            switch (self->step) {
                case 0:
                    func_02066b04(fader, 1, -0x10, 0);
                    SetPlanes(0x19);
                    SetPlanesSub(4);
                    func_ov008_020c67f8(self->files, data_ov008_020d25b8[9].file, 0);
                    func_ov008_020c67f8(self->files, 0x28, 0);
                    self->timer = 0;
                    self->last  = 3;
                    if (self->unk_A1 != 0) {
                        self->last = 4;
                    }
                    if (self->previous == 14) {
                        self->cursor = 2;
                    } else if (data_020b8c00.save.cleared != 0) {
                        self->cursor = 1;
                    }
                    self->step++;
                    break;
                case 1:
                    if (func_ov008_020c69c0(self->files) != 0) {
                        u8 i;

                        func_ov008_020c35a0(self->vram, 9, 3, 1, 1);
                        func_ov008_020c63b8(self->sprites, 3, 0x21, func_ov008_020c69fc(self->files, 0x28, 0, 1));
                        for (i = 0; i < self->last; i++) {
                            Rect16 rect;
                            int x;
                            int y;

                            const Point *point = &data_ov008_020d33b8[i];
                            frame              = i * 3;
                            rect.x             = data_ov008_020d33d8[i].x;
                            rect.y             = data_ov008_020d33d8[i].y;
                            rect.width         = data_ov008_020d33d8[i].width;
                            rect.height        = data_ov008_020d33d8[i].height;
                            x                  = point->x;
                            y                  = point->y;
                            if (self->unk_A1 != 0) {
                                y -= 0x10000;
                                rect.y -= 0x10;
                                rect.height -= 0x10;
                            }
                            self->items[i] = func_ov008_020c6544(self->sprites, 0x21);
                            self->items[i]->animation->start(frame + 2);
                            self->items[i]->flags = 0;
                            Sprite_SetPos(self->items[i], x, y);
                            func_ov008_020d1fac(self->touch, i + 1, &rect);
                        }
                        func_ov008_020c6a7c(self->subScreen, self->unk_A1 != 0 ? 8 : 7, 0x78, 0x3C, 0x3C);
                        self->subScreen->unk_D1 = 0;
                        func_02066b68(fader, 0, 0x20);
                        func_02066b68(fader, 1, 0x40);
                        self->last--;
                        self->step++;
                    }
                    break;
                case 2:
                    if (fader->channels[0].done != 0) {
                        self->decided = 0;
                        self->items[self->cursor]->animation->start(self->cursor * 3 + 1);
                        self->step++;
                    }
                    break;
                case 3: {
                    u8 old = self->cursor;

                    if (pressed & 1) {
                        self->decided = 1;
                    } else if (pressed & 2) {
                        self->cursor  = 4;
                        self->decided = 1;
                    } else if (repeated & 0x40) {
                        self->cursor--;
                        if (self->cursor < self->first) {
                            self->cursor = self->last;
                        }
                    } else if (repeated & 0x80) {
                        self->cursor++;
                        if (self->cursor > self->last) {
                            self->cursor = self->first;
                        }
                    }
                    if (self->cursor != 4) {
                        Sprite *previous = self->items[old];

                        current = self->items[self->cursor];
                        if (old != self->cursor) {
                            previous->animation->start(old * 3 + 2);
                            current->animation->start(self->cursor * 3 + 1);
                            func_ov008_020c8010(self->sound);
                        }
                    }
                    if (self->decided != 0) {
                        frame = self->cursor * 3;

                        if (self->cursor == 4) {
                            func_ov008_020c7fe8(self->sound);
                        } else if (self->cursor == 0) {
                            func_ov008_020c804c(self->sound);
                            current->animation->start(frame);
                            self->timer = 0x78;
                        } else {
                            func_ov008_020c7fac(self->sound);
                            self->timer = 10;
                        }
                        self->step++;
                    }
                    break;
                }
                case 4:
                    if (--self->timer < 0) {
                        int frames = self->cursor == 0 ? 0x96 : 0x20;

                        Fader_FadeOut(fader, frames);
                        self->step++;
                    }
                    break;
                case 5:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0 && func_02067a24(1) == 0) {
                        u8 i;

                        switch (self->cursor) {
                            case 0:
                                ResetWorld(pad);
                                party->data.unk_48 = Min(party->data.unk_48 + 1, 99);
                                Game_SetMode(0);
                                self->finished = 1;
                                break;
                            case 1:
                                self->menu = new MenuA(6);
                                Self_SetState(self, 13);
                                break;
                            case 2:
                                self->menu = new MenuB;
                                Self_SetState(self, 14);
                                break;
                            case 3:
                                ResetWorld(pad);
                                party->data.clears = Min(party->data.clears + 1, 99);
                                Game_SetMode(0);
                                self->finished = 1;
                                break;
                            case 4:
                                Self_SetState(self, 10);
                                self->cursor = 0;
                                break;
                        }
                        for (i = 0; i < 4; i++) {
                            if (self->items[i] != 0) {
                                self->items[i]->release();
                                self->items[i] = 0;
                            }
                        }
                        func_ov008_020c62d4(self->sprites, 0x21);
                        func_ov008_020d20d0(self->touch);
                        self->step = 0;
                    }
                    break;
            }
            break;
        case 13:
            switch (self->step) {
                case 0:
                    data_ov008_020d314c = 0;
                    self->menu->start();
                    self->step++;
                    break;
                case 1:
                    if (self->menu->update() != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->menu->end();
                    func_ov008_020c7a34(self->menu);
                    if (data_020b8c00.options.request == 4) {
                        if (self->menu->result == 0) {
                            func_0206687c(&data_020b8c00);
                        } else if (self->menu->result == 1) {
                            func_02066888(&data_020b8c00);
                        } else if (self->menu->result == 2) {
                            Game_SetMode(0);
                        }
                        Self_DeleteMenu(self);
                        self->finished = 1;
                    } else {
                        Self_DeleteMenu(self);
                        Self_SetState(self, 11);
                    }
                    break;
            }
            break;
        case 12:
            switch (self->step) {
                case 0:
                    if (party->data.unk_4A != 1) {
                        data_ov008_020d314c = 0;
                        self->menu          = new MenuA(5);
                        self->step          = 5;
                    } else {
                        func_02002cfc(0x04000050, 4, 0x3B, 10, 8);
                        SetPlanesSub(8);
                        SetPlanes(6);
                        func_ov008_020c67f8(self->files, 0x31, 0);
                        func_ov008_020c67f8(self->files, 0x31, 0);
                        func_ov008_020c67f8(self->files, 9, 0);
                        Fader_FadeOut(fader, 0);
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_ov008_020c69c0(self->files) != 0) {
                        TextBox *box;
                        Menu *window;

                        func_ov008_020c35a0(self->vram, 0xA, 7, 1, 1);
                        func_ov008_020c35a0(self->vram, 0xA, 2, 1, 1);
                        Canvas_Clear(self->mainCanvas);
                        Canvas_Clear(self->subCanvas);
                        self->menu  = new MenuA(5);
                        self->sheet = new TextSheet;
                        func_ov008_020c5a0c(self->sheet, func_ov008_020c69fc(self->files, 9, 0, 1));
                        box         = func_ov008_020c5aec(self->sheet, 1, 1);
                        box->unk_3C = 1;
                        box->unk_40 = 7;
                        box->color  = 1;
                        window      = new Menu;
                        func_0204ffe4(data_020b8260, window);
                        func_ov008_020c7074(window, box, self->subCanvas, 0);
                        func_ov008_020c7628(window, 0x46, 0, 4, -1, -1, -1, -1, 0);
                        func_ov008_020ce360(window, 0x71, 1);
                        func_ov008_020ce360(window, 0x72, 3);
                        window->unk_1AC = 0;
                        window->unk_8C  = 2;
                        self->window    = window;
                        Fader_FadeIn(fader, 0x20);
                        self->step++;
                    }
                    break;
                case 2:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0) {
                        const Rect8 *rect = &data_ov008_020d256c;

                        self->window->open(rect->x, rect->y, rect->width, rect->height);
                        Menu_SetMode(self->window, 0, 0);
                        self->step++;
                    }
                    break;
                case 3:
                    self->window->unk_8A = 1;
                    if (self->window->state == 2) {
                        Fader_FadeOut(fader, 0x20);
                        self->step++;
                    }
                    break;
                case 4:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0) {
                        self->step = self->window->choice != 0 ? 5 : 7;
                        Self_DeleteSheet(self);
                        Self_DeleteWindow(self);
                    }
                    break;
                case 5:
                    data_ov008_020d314c = 0;
                    self->menu->start();
                    self->step++;
                    break;
                case 6:
                    if (self->menu->update() != 0) {
                        self->menu->end();
                        func_ov008_020c7a34(self->menu);
                        self->step++;
                    }
                    break;
                case 7:
                    Self_DeleteMenu(self);
                    if (data_020b8c00.options.request == 3) {
                        func_0206687c(&data_020b8c00);
                        self->finished = 1;
                    } else {
                        Self_SetState(self, 11);
                    }
                    break;
            }
            break;
        case 14:
            switch (self->step) {
                case 0:
                    self->menu->start();
                    self->step++;
                    break;
                case 1:
                    if (self->menu->update() != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->menu->end();
                    func_ov008_020c7a34(self->menu);
                    Self_DeleteMenu(self);
                    if (data_020b8c00.options.request == 5) {
                        Game_SetMode(World_GetPreviousMode(&data_020b8c00));
                        self->finished = 1;
                    } else {
                        self->cursor = 2;
                        Self_SetState(self, 11);
                    }
                    break;
            }
            break;
        case 15:
            switch (self->step) {
                case 0:
                    self->menu->start();
                    self->step++;
                    break;
                case 1:
                    if (self->menu->update() != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->menu->end();
                    func_ov008_020c7a34(self->menu);
                    Self_DeleteMenu(self);
                    Self_SetState(self, 11);
                    break;
            }
            break;
        case 16:
            switch (self->step) {
                case 0:
                    self->movie = new Movie;
                    self->step++;
                    break;
                case 1:
                    func_ov008_020d0f18(self->movie);
                    if (self->movie->finished != 0) {
                        if (self->movie != 0) {
                            Movie_Delete(self->movie);
                            self->movie = 0;
                        }
                        self->step++;
                    }
                    break;
                case 2:
                    Game_SetMode(0);
                    self->finished = 1;
                    self->step     = 0;
                    break;
            }
            break;
        case 17:
            switch (self->step) {
                case 0:
                    func_02002cfc(0x04000050, 4, 0x3B, 10, 8);
                    SetPlanesSub(8);
                    SetPlanes(0xE);
                    func_ov008_020c67f8(self->files, 0x33, 0);
                    func_ov008_020c67f8(self->files, 0x31, 0);
                    func_ov008_020c67f8(self->files, 0x31, 0);
                    func_ov008_020c67f8(self->files, 9, 0);
                    Fader_FadeOut(fader, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_ov008_020c69c0(self->files) != 0) {
                        TextBox *box;
                        Menu *window;

                        func_ov008_020c35a0(self->vram, 0xA, 7, 1, 1);
                        func_ov008_020c35a0(self->vram, 0xA, 2, 1, 1);
                        func_ov008_020c35a0(self->vram, 0, 3, 1, 1);
                        Canvas_Clear(self->mainCanvas);
                        Canvas_Clear(self->subCanvas);
                        self->menu  = new MenuA(5);
                        self->sheet = new TextSheet;
                        func_ov008_020c5a0c(self->sheet, func_ov008_020c69fc(self->files, 9, 0, 1));
                        box         = func_ov008_020c5aec(self->sheet, 1, 1);
                        box->unk_3C = 1;
                        box->unk_40 = 7;
                        box->color  = 1;
                        window      = new Menu;
                        func_0204ffe4(data_020b8260, window);
                        func_ov008_020c7074(window, box, self->subCanvas, 0);
                        func_ov008_020c7628(window, 0x5E, 0, 4, -1, -1, -1, -1, 0);
                        func_ov008_020ce360(window, 0x71, 1);
                        func_ov008_020ce360(window, 0x72, 3);
                        window->unk_8C  = 2;
                        window->unk_1AC = 0;
                        window->unk_9C  = 0;
                        window->unk_9E  = 0;
                        self->window    = window;
                        func_ov008_020c2e54(self);
                        Fader_FadeIn(fader, 0x20);
                        self->step++;
                    }
                    break;
                case 2:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0 && (pressed & 0xC0F)) {
                        const Rect8 *rect = &data_ov008_020d2570;

                        self->window->open(rect->x, rect->y, rect->width, rect->height);
                        Menu_SetMode(self->window, 0, 0);
                        self->step++;
                    }
                    break;
                case 3:
                    self->window->unk_8A = 1;
                    if (self->window->state == 2) {
                        self->step++;
                    }
                    break;
                case 4:
                    if (self->window->state == 3) {
                        self->step = self->window->choice != 0 ? 5 : 8;
                        Self_DeleteWindow(self);
                        Self_DeleteSheet(self);
                        Fader_FadeOut(fader, 0x20);
                    }
                    break;
                case 5:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0) {
                        data_ov008_020d314c = 0;
                        self->menu->start();
                        self->step++;
                    }
                    break;
                case 6:
                    if (self->menu->update() != 0) {
                        self->step++;
                    }
                    break;
                case 7:
                    self->menu->end();
                    func_ov008_020c7a34(self->menu);
                    Self_DeleteMenu(self);
                    Fader_FadeOut(fader, 0x20);
                    self->step++;
                    break;
                case 8:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0) {
                        Self_DeleteMenu(self);
                        Game_SetMode(0);
                        self->finished = 1;
                        self->step     = 0;
                    }
                    break;
            }
            break;
        case 18:
            switch (self->step) {
                case 0:
                    func_02002cfc(0x04000050, 4, 0x3B, 10, 8);
                    SetPlanesSub(8);
                    SetPlanes(6);
                    func_ov008_020c67f8(self->files, 0x31, 0);
                    func_ov008_020c67f8(self->files, 0x31, 0);
                    func_ov008_020c67f8(self->files, 9, 0);
                    Fader_FadeOut(fader, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_ov008_020c69c0(self->files) != 0) {
                        const Rect8 *rect;
                        u16 text;
                        int count;
                        TextBox *box;
                        Menu *window;

                        func_ov008_020c35a0(self->vram, 0xA, 7, 1, 1);
                        func_ov008_020c35a0(self->vram, 0xA, 2, 1, 1);
                        Canvas_Clear(self->mainCanvas);
                        Canvas_Clear(self->subCanvas);
                        self->menu = new MenuA(5);
                        count      = party->data.clears;
                        if (count >= 2 && count <= 10) {
                            text = party->data.clears + 0x5F;
                            rect = &data_ov008_020d2578;
                        } else {
                            rect = &data_ov008_020d2574;
                            text = 0x60;
                        }
                        self->sheet = new TextSheet;
                        func_ov008_020c5a0c(self->sheet, func_ov008_020c69fc(self->files, 9, 0, 1));
                        box         = func_ov008_020c5aec(self->sheet, 1, 1);
                        box->unk_3C = 1;
                        box->unk_40 = 7;
                        box->color  = 1;
                        window      = new Menu;
                        func_0204ffe4(data_020b8260, window);
                        func_ov008_020c7074(window, box, self->subCanvas, 0);
                        func_ov008_020c7628(window, 0x5F, 0, 4, 0, 0, rect->width - 2, 2, 0);
                        func_ov008_020c7628(window, text, 1, 4, 0, 2, rect->width - 2, 8, 0);
                        func_ov008_020ce360(window, 0x71, 1);
                        func_ov008_020ce360(window, 0x72, 3);
                        window->unk_8C  = 2;
                        window->unk_1AC = 0;
                        window->unk_9C  = 0;
                        window->unk_9E  = 0;
                        self->window    = window;
                        Fader_FadeIn(fader, 0x20);
                        self->step++;
                    }
                    break;
                case 2:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0) {
                        const Rect8 *rect;
                        int count = party->data.clears;

                        if (count >= 2 && count <= 10) {
                            rect = &data_ov008_020d2578;
                        } else {
                            rect = &data_ov008_020d2574;
                        }
                        self->window->open(rect->x, rect->y, rect->width, rect->height);
                        Menu_SetMode(self->window, 0, 0);
                        self->step++;
                    }
                    break;
                case 3:
                    self->step++;
                    break;
                case 4:
                    if (self->window->state == 3) {
                        self->step = self->window->choice != 0 ? 5 : 8;
                        Self_DeleteWindow(self);
                        Self_DeleteSheet(self);
                        Fader_FadeOut(fader, 0x20);
                    }
                    break;
                case 5:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0) {
                        data_ov008_020d314c = 0;
                        self->menu->start();
                        self->step++;
                    }
                    break;
                case 6:
                    if (self->menu->update() != 0) {
                        self->step++;
                    }
                    break;
                case 7:
                    self->menu->end();
                    func_ov008_020c7a34(self->menu);
                    Fader_FadeOut(fader, 0x20);
                    self->step++;
                    break;
                case 8:
                    if (fader->channels[0].done != 0 && fader->channels[1].done != 0) {
                        Self_DeleteMenu(self);
                        Game_SetMode(0);
                        self->finished = 1;
                        self->step     = 0;
                    }
                    break;
            }
            break;
        case 19:
            break;
    }
}
