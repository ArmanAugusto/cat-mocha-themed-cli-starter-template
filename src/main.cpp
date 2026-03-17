#include "app.h"
#include "util.h"

int main(int argc, char* argv[]) {
    App app;
    return app.run(util::args_to_vector(argc, argv));
}

