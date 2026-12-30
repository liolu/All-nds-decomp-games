/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205cd58 -> func_0205ccfc */
/* func_0205cd58: this-adjusting thunk (this -= 8) of the override func_0205ccfc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205ccfc(void);

struct ThunkB0_main_0205cd58 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_0205cd58 {
    virtual void Target();
};
struct Thunk_main_0205cd58 : ThunkB0_main_0205cd58, ThunkB1_main_0205cd58 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205cd58::Key() {}
