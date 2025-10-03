#include "message.pb.h"

#include <iostream>

int main() {
	SpaceMission mission;
	mission.set_ship_name("The Krusty Krab 2");
	mission.set_destination("The Moon");
	mission.add_crew_members("SpongeBob");
	mission.add_crew_members("Patrick Star");
	mission.add_crew_members("Sandy Cheeks");

	Payload* payload = mission.mutable_payload();
	payload->set_name("Krabby Patties");
	payload->set_weight_kg(100.0);

	std::string serialized_mission;
	mission.SerializeToString(&serialized_mission);

	std::cout << "SpongeBob space mission created and serialized!" << std::endl;

	return 0;
}
