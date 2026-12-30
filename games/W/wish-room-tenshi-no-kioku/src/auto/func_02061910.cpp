/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02061910 -> func_02060b04 */
/* func_02061910: this-adjusting thunk (this -= 12) of the override func_02060b04 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02060b04(void);

struct ThunkB0_main_02061910 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_02061910 {
    virtual void Target();
};
struct Thunk_main_02061910 : ThunkB0_main_02061910, ThunkB1_main_02061910 {
    virtual void Key();
    void Target();
};

void Thunk_main_02061910::Key() {}
