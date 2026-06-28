#include <stdio.h>

struct Sensor {
    int id;
    float temperature;
};

int main(void)
{
    struct Sensor sensors[] = {
        {1, 26.5f},
        {2, 27.0f},
        {3, 25.8f},
    };
    int count = (int)(sizeof(sensors) / sizeof(sensors[0]));

    for (int i = 0; i < count; i++) {
        printf("Sensor %d: %.1f C\n", sensors[i].id, sensors[i].temperature);
    }

    return 0;
}
