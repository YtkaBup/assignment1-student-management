public class Main {

    public static Student getTopStudent(Student[] arr) {
        Student top = null;

        for (Student student : arr) {
            if (student != null) {
                if (top == null ||
                        student.getGpa() > top.getGpa()) {
                    top = student;
                }
            }
        }

        return top;
    }

    public static int countHonors(Student[] arr) {
        int count = 0;

        for (Student student : arr) {
            if (student != null && student.isHonors()) {
                count++;
            }
        }

        return count;
    }

    public static int totalCredits(Student[] arr) {
        int total = 0;

        for (Student student : arr) {
            if (student != null) {
                total += student.getCredits();
            }
        }

        return total;
    }

    public static void main(String[] args) {

        Student[] students = new Student[5];

        students[0] = new Student("Anna", "S001", "IT");
        students[1] = new Student("John", "S002", "Business");
        students[2] = new Student("Diana", "S003", "Computer Science");
        students[3] = new Student("Alex", "S004", "Engineering");
        students[4] = new Student("Maria", "S005", "IT");

        students[0].updateGPA(3.8);
        students[0].addCredits(60);

        students[1].updateGPA(3.2);
        students[1].addCredits(45);

        students[2].updateGPA(3.9);
        students[2].addCredits(90);

        students[3].updateGPA(3.0);
        students[3].addCredits(30);

        students[4].updateGPA(3.6);
        students[4].addCredits(75);

        System.out.println("===== STUDENTS =====");

        for (Student student : students) {
            System.out.println(student);
        }

        Course course = new Course(
                "Programming",
                "Mr. Smith",
                5
        );

        for (int i = 0; i < students.length; i++) {
            course.addStudent(students[i], i);
        }

        System.out.println("\n===== COURSE =====");
        System.out.println(course);

        System.out.println("Average GPA: " +
                course.courseAverageGPA());

        System.out.println("Highest credit student: " +
                course.highestCreditStudent());

        // Array processing
        System.out.println("\n===== STUDENT ANALYSIS =====");

        System.out.println("Top GPA student: " +
                getTopStudent(students));

        System.out.println("Honors students: " +
                countHonors(students));

        System.out.println("Total credits: " +
                totalCredits(students));
    }
}