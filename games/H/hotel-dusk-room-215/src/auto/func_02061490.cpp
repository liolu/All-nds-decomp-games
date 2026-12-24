/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02061490 -> func_02060684 */
/* func_02061490: this-adjusting thunk (this -= 12) of the override func_02060684 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02060684(void);

struct ThunkB0_main_02061490 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_02061490 {
    virtual void Target();
};
struct Thunk_main_02061490 : ThunkB0_main_02061490, ThunkB1_main_02061490 {
    virtual void Key();
    void Target();
};

void Thunk_main_02061490::Key() {}
