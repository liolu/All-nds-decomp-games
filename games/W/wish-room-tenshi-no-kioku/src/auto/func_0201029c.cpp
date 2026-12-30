/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0201029c -> func_0200f15c */
/* func_0201029c: this-adjusting thunk (this -= 4) of the override func_0200f15c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200f15c(void);

struct ThunkB0_main_0201029c {
    virtual void Base0Key();
};
struct ThunkB1_main_0201029c {
    virtual void Target();
};
struct Thunk_main_0201029c : ThunkB0_main_0201029c, ThunkB1_main_0201029c {
    virtual void Key();
    void Target();
};

void Thunk_main_0201029c::Key() {}
