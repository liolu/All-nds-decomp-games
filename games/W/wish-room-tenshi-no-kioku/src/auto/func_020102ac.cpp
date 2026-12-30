/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020102ac -> func_0200f160 */
/* func_020102ac: this-adjusting thunk (this -= 8) of the override func_0200f160 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200f160(void);

struct ThunkB0_main_020102ac {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_020102ac {
    virtual void Target();
};
struct Thunk_main_020102ac : ThunkB0_main_020102ac, ThunkB1_main_020102ac {
    virtual void Key();
    void Target();
};

void Thunk_main_020102ac::Key() {}
