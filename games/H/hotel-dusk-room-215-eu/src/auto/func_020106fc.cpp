/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020106fc -> func_0200f5b0 */
/* func_020106fc: this-adjusting thunk (this -= 8) of the override func_0200f5b0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200f5b0(void);

struct ThunkB0_main_020106fc {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_020106fc {
    virtual void Target();
};
struct Thunk_main_020106fc : ThunkB0_main_020106fc, ThunkB1_main_020106fc {
    virtual void Key();
    void Target();
};

void Thunk_main_020106fc::Key() {}
